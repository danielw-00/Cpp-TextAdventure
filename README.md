# TextAdventure – C++ Lernprojekt

Dieses Gerüst ist absichtlich leer. Es legt nur Dateistruktur, Zuständigkeiten, Build-Konfiguration und Erweiterungspunkte fest. Es gibt keine Spiellogik, Attribute, Methoden, Vererbung, Speicherverwaltung oder fertige Lösungen. Das Programm beendet sich direkt mit Rückgabewert 0.

## Struktur

```text
TextAdventure/
├── CMakeLists.txt
├── README.md
├── .gitignore
├── include/              # Klassendeklarationen (.h)
│   ├── core/             # Game
│   ├── world/            # World, Room
│   ├── entities/         # Character, Player, Enemy
│   ├── items/            # Item, Inventory
│   ├── systems/          # CombatSystem
│   └── ui/               # Console
├── src/                  # Implementierungen (.cpp)
│   ├── main.cpp
│   └── ...               # Ordner spiegeln include/
├── tests/                # spätere Testprogramme
└── docs/                 # Architektur und Lernpfad
```

## Kompilieren (Windows / MinGW)

Voraussetzungen: CMake ab 3.16 und eine C++17-fähige Toolchain. In PowerShell im entpackten Projektordner:

```powershell
cmake --version
g++ --version
mingw32-make --version
cmake -S . -B build -G "MinGW Makefiles"
cmake --build build
.\build\TextAdventure.exe
```

Wenn `mingw32-make` oder `g++` nicht gefunden wird, muss der passende `bin`-Ordner der MinGW-Installation im PATH verfügbar sein. Falls du Ninja installiert hast, kannst du alternativ `cmake -S . -B build-ninja -G Ninja -DCMAKE_CXX_COMPILER=g++` und danach `cmake --build build-ninja` verwenden. Verwende für unterschiedliche Generatoren unterschiedliche Build-Ordner.

### Eclipse CDT

Du kannst das entpackte Verzeichnis als vorhandenen Ordner bzw. CMake-Projekt (bei installierter CDT-CMake-Unterstützung) öffnen/importieren. Die genauen Menüpunkte variieren je nach Eclipse-Version und installierten Komponenten. Die obigen Befehle funktionieren unabhängig von Eclipse; bei einem klassischen Makefile-Projekt kannst du die Builds auch über dessen Terminal ausführen. Wähle im Zweifel CMake als alleinige Build-Konfiguration, damit du nicht zwei separate Dateilisten pflegen musst. Das Gerüst enthält bewusst keine Eclipse-spezifischen Projektdateien.

### Linux / WSL

```sh
cmake -S . -B build
cmake --build build
./build/TextAdventure
```

Die erwartete Ausgabe ist leer. Ein erfolgreicher Build bestätigt nur, dass das Gerüst kompiliert. Es existieren noch keine funktionalen Tests.

## Wie du weiterarbeitest

1. Öffne `docs/ARCHITEKTUR.md` für die Zuständigkeiten und Regeln der Dateiaufteilung.
2. Beginne gemäß `docs/LERNPFAD.md` mit `Game`, `Console`, `Player` und `Room`.
3. Deklariere eine neue Methode in der Headerdatei und implementiere sie in der passenden CPP-Datei.
4. Füge bei neuen CPP-Dateien deren Pfad zu `add_library(adventure_core ...)` im zentralen CMakeLists.txt hinzu; Header werden über `include/` gefunden.
5. Kompiliere nach kleinen Änderungen. Verwende die restlichen Platzhalter erst, wenn du sie tatsächlich brauchst.

Die Klassen und Modulnamen sind Vorschläge, keine zwingenden fachlichen Schnittstellen. Du entscheidest selbst, welche Attribute, Parameter, Rückgabewerte und Beziehungen erforderlich sind.
