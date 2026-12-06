# Architektur und Zuständigkeiten

## 1. Dateiaufteilung

- `main.cpp`: Einstieg, später Game erzeugen und starten. Keine Spielregeln.
- `include/`: öffentliche Klassendeklarationen; Attribute, Methodensignaturen, Zugriffsschutz.
- `src/`: Implementierung der deklarierten Methoden, getrennt nach denselben Modulen.
- `tests/`: separate Testprogramme, die dieselbe Kernbibliothek nutzen.
- `docs/`: Planung und eigene Entwurfsentscheidungen.

| Dateien | Modul | Verantwortung |
|---|---|---|
| `Game.h` / `Game.cpp` | `core/` | Koordiniert den Programmablauf und die Zusammenarbeit der Module. Spielschleife, Initialisierung und Weiterleitung von Aktionen. |
| `World.h` / `World.cpp` | `world/` | Verwaltet die Spielwelt und ihre Raumbeziehungen. Räume verwalten, Verbindungen und Raumzugriff. |
| `Room.h` / `Room.cpp` | `world/` | Repräsentiert einen einzelnen Raum. Beschreibung, Ausgänge und lokale Inhalte. |
| `Character.h` / `Character.cpp` | `entities/` | Reserviert für gemeinsame Eigenschaften von Spielfiguren. In der Vererbungsphase als Basisklasse gestalten. |
| `Player.h` / `Player.cpp` | `entities/` | Repräsentiert die vom Nutzer gesteuerte Spielfigur. Zustand, Position und eigene Aktionen. |
| `Enemy.h` / `Enemy.cpp` | `entities/` | Repräsentiert eine gegnerische Spielfigur. Gegnerzustand und gegnerspezifisches Verhalten. |
| `Item.h` / `Item.cpp` | `items/` | Repräsentiert einen Gegenstand. Eigenschaften eines Gegenstands; spätere Spezialisierungen bei Bedarf. |
| `Inventory.h` / `Inventory.cpp` | `items/` | Verwaltet eine Sammlung von Gegenständen. Eigene dynamische Speicherverwaltung, später ggf. Klassentemplate. |
| `CombatSystem.h` / `CombatSystem.cpp` | `systems/` | Koordiniert die Regeln eines Kampfes. Kampfablauf und Interaktion der beteiligten Figuren. |
| `Console.h` / `Console.cpp` | `ui/` | Bildet die Schnittstelle zur Konsole. Eingaben lesen und Ausgaben darstellen; keine Spielregeln. |

## 2. Wer soll wen kennen?

```text
main -> Game
Game -> Console, World, Player, CombatSystem (bei Bedarf)
World -> Room
Player -> Inventory (später)
Inventory -> Item (anfangs)
CombatSystem -> beteiligte Spielfiguren
```

Das sind geplante Abhängigkeiten, nicht bereits implementierte Includes, Eigentumsverhältnisse oder Vererbungsbeziehungen. Eine Klasse sollte nicht von `Game` abhängen, nur um Zugriff auf andere Objekte zu erhalten. Übergebe ihr stattdessen die konkret benötigten Daten bzw. Referenzen. `Console` übernimmt Eingabe und Darstellung; `Game` entscheidet, welche Aktion ausgelöst wird, die Fachklassen setzen Regeln um. Vermeide zyklische Abhängigkeiten zwischen Headern.

`World` soll die Raumverwaltung übernehmen. Räume können zunächst über IDs auf andere Räume verweisen, damit keine gegenseitige Besitzbeziehung zwischen Raumobjekten nötig ist. Die konkrete Datenstruktur bleibt deine Aufgabe.

`Character` ist nur ein Platzhalter bis zur Vererbungsphase. Ob `Player`, `Enemy` oder spätere Spezialisierungen davon erben und welche Methoden virtuell werden, entscheidest du dann. Keine erzwungene Vererbung, wenn Komposition besser passt.

## 3. Header und CPP

Beispiel für die reine Dateizuordnung (kein Spielcode): Wenn eine Methode in `include/entities/Player.h` deklariert wird, steht ihre Definition normalerweise in `src/entities/Player.cpp`. Die CPP-Datei bindet ihren Header mit `#include "entities/Player.h"` ein. Die Build-Konfiguration kennt `include/` bereits als Suchpfad.

- Binde die benötigten Standardheader explizit ein; verlasse dich nicht auf indirekte Includes.
- Kein `using namespace std;` in Headerdateien (in CPP-Dateien kannst du es beim Lernen verwenden).
- Verwende Forward Declarations, wenn der vollständige Typ noch nicht erforderlich ist.
- Klassentemplates und Funktionstemplates benötigen gewöhnlich sichtbare Definitionen. Wenn du später `Inventory` als Klassentemplate umsetzt, lege die Definitionen in `Inventory.h` oder in eine dort eingebundene `Inventory.tpp`. Entferne die alte CPP-Datei aus dem CMake-Target, falls sie nicht mehr benötigt wird.
- Für neue Module: Header unter `include/<modul>/`, CPP unter `src/<modul>/`, CPP in der CMake-Quelldateiliste ergänzen.

## 4. Eigentum und Lebensdauer

Noch ist kein Objektbesitz implementiert. Triff diese Entscheidungen bewusst: `Game` koordiniert langlebige Objekte; `World` verwaltet seine Räume; Inventare verwalten ihre Inhalte. Referenzen oder IDs auf fremde Objekte müssen nicht deren Eigentümer sein. Plane beim späteren Einsatz dynamischen Speichers, wer freigibt, wie kopiert wird und wie lange Referenzen gültig bleiben. Verwende die Dreierregel gezielt für die Lernimplementierung, später RAII-Container oder Smart Pointer für eine robuste Version.

## 5. Wann eine neue Datei sinnvoll ist

Eine eigene Klasse bzw. Datei ist sinnvoll, wenn eine neue, eigenständige Verantwortung entsteht. Nicht jede Hilfsmethode braucht eine Klasse. Lege weitere Module (z. B. Speichern/Laden, Quests oder Handel) erst bei tatsächlichem Bedarf an. Keine abstrakten Interfaces, Manager-Hierarchien, globalen Singletons oder Frameworks auf Vorrat.

Die Struktur ist ein Startentwurf, kein vollständiges UML-Modell. Die leeren Klassen sollen ausdrücklich keine fertigen Designentscheidungen über Methodensignaturen oder Datentypen vorwegnehmen.
