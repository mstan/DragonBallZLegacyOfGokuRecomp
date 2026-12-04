cmake_minimum_required(VERSION 3.20)
project(DragonBallZLegacyOfGokuRecomp VERSION 0.0.7 LANGUAGES C CXX)
set(GBARECOMP_ROOT "${CMAKE_CURRENT_SOURCE_DIR}/gbarecomp" CACHE PATH "Shared engine")
include("${GBARECOMP_ROOT}/cmake/GbaGame.cmake")
gbarecomp_add_game(DragonBallZLegacyOfGokuRecomp
    CONFIG game.toml DEBUG_PORT 19887 WINDOW_TITLE "DragonBallZLegacyOfGokuRecomp"
    BOXART recomp/launcher/boxart.tga
    SOURCES src/main.cpp
        src/legacy_extended_view.cpp
        src/mods/legacy_adaptive_view_plugin.cpp)
