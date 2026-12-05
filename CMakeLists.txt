cmake_minimum_required(VERSION 3.20)

# Theme translation unit, compiled into the consumer's target.
set(SNOWBOARDKIDS_THEME_SOURCES
    ${CMAKE_CURRENT_SOURCE_DIR}/src/recomp_theme.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/settings_style.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/settings_widgets.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/settings_pages.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/settings_background.cpp
    CACHE INTERNAL "Shared Snowboard Kids theming sources")

# Directory holding recomp_theme.h.
set(SNOWBOARDKIDS_THEME_INCLUDE_DIR
    ${CMAKE_CURRENT_SOURCE_DIR}/src
    CACHE INTERNAL "Shared Snowboard Kids theming include directory")

# Fonts, icons and launcher artwork, for the consumer's packaging step.
set(SNOWBOARDKIDS_THEME_ASSETS_DIR
    ${CMAKE_CURRENT_SOURCE_DIR}/assets
    CACHE INTERNAL "Shared Snowboard Kids theming asset directory")
