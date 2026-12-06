cmake_minimum_required(VERSION 3.16)
project(TextAdventure LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Spiellogik als Bibliothek: später auch für Tests verwendbar.
add_library(adventure_core STATIC
    src/core/Game.cpp
    src/world/World.cpp
    src/world/Room.cpp
    src/entities/Character.cpp
    src/entities/Player.cpp
    src/entities/Enemy.cpp
    src/items/Item.cpp
    src/items/Inventory.cpp
    src/systems/CombatSystem.cpp
    src/ui/Console.cpp
)
target_include_directories(adventure_core PUBLIC
    "${CMAKE_CURRENT_SOURCE_DIR}/include"
)

# Eigenständiges Konsolenprogramm.
add_executable(TextAdventure src/main.cpp)
target_link_libraries(TextAdventure PRIVATE adventure_core)

# Tests werden erst registriert, wenn du echte Testfälle geschrieben hast.
include(CTest)
if(BUILD_TESTING)
    add_subdirectory(tests)
endif()
