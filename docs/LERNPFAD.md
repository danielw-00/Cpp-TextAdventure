# Lernpfad

Die Reihenfolge orientiert sich an den OOP-Themen, nicht an einer möglichst schnellen Fertigstellung des Spiels. Nutze nur die Dateien, die du gerade brauchst.

| Phase | Dateien / Bereiche | Ziel |
|---|---|---|
| 1 – Klassen und Objekte | Game, Console, Player, Room, World | Start, Eingabe, Raumwechsel, einfacher Zustand. Konstruktoren, Kapselung und Methoden. |
| 2 – Dynamischer Speicher | Item, Inventory | Eigener Speicher, Destruktor, Kopierkonstruktor, Zuweisung und Dreierregel; Copy & Swap ausprobieren. |
| 3 – Operatoren | Inventory, ggf. neuer Typ Position | Sinnvolle Index-, Vergleichs- oder Ausgabeoperatoren entwickeln. |
| 4 – Templates | Inventory, ggf. neue generische Hilfsfunktionen | Container generisch machen; Funktions- und Klassentemplates anwenden. |
| 5 – Listen und Iteratoren | Inventory, ggf. neuer Container | Dynamisch wachsende Liste, Iteratoren und Zugriff testen. |
| 6 – Vererbung | Character, Player, Enemy, CombatSystem | Basisklassen, abstrakte Klassen, virtuelle Methoden, Polymorphie und virtueller Destruktor. |
| 7 – Ausnahmen | Inventory, World, Game | Fehlerfälle differenzieren; sinnvolle Exception-Grenzen festlegen. |
| 8 – STL / Refactoring | alle betroffenen Module | Eigenen Container mit STL vergleichen; Standardcontainer, Algorithmen und Smart Pointer gezielt einsetzen. |

## Minimaler Start

Bearbeite zunächst nur `main.cpp`, `Game`, `Console`, `Player` und `Room`. Definiere die kleinste sinnvolle Interaktion. Erst danach benötigst du `World`, `Inventory`, `Enemy` oder weitere Systeme. Die nicht benötigten Klassen dürfen beliebig lange leer bleiben.

## Abschluss jeder Phase

- Kompiliert das Projekt?
- Ist die Zuständigkeit jeder neuen Methode klar?
- Kann ich den neuen Code und die verwendeten OOP-Konzepte erklären?
- Gibt es mindestens einen eigenen Test für die neue Funktion?

Bewusst keine fertigen Aufgabenlösungen oder vorgegebenen Methoden. Auch eine alternative Architektur ist zulässig, wenn du sie begründen kannst.
