cmake_minimum_required(VERSION 3.16)
project(MouLang VERSION 1.0 DESCRIPTION "Interpréteur pour le langage MouLang")

# Dossier des sources
set(SRC_FOLDER src)

# Sources - utilise ${} pour interpoler la variable
set(SOURCES
    ${SRC_FOLDER}/main.cpp
    ${SRC_FOLDER}/lexer.cpp
    ${SRC_FOLDER}/parser.cpp
)

# Exécutable
add_executable(interpreter ${SOURCES})

# Standard C++ et options de compilation
target_compile_features(interpreter PRIVATE cxx_std_17)
target_compile_options(interpreter PRIVATE
    $<$<CXX_COMPILER_ID:GNU,Clang>:-Wall -Wextra -Wpedantic>
    $<$<CXX_COMPILER_ID:MSVC>:/W4>
)