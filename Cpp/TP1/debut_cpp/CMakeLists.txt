# CMakeList.txt : projet CMake pour debut_cpp, incluez la source et définissez
# la logique spécifique au projet ici.
#
cmake_minimum_required (VERSION 3.8)

# Activez Rechargement à chaud pour les compilateurs MSVC si cela est pris en charge.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("debut_cpp")

# Ajoutez une source à l'exécutable de ce projet.
add_executable (debut_cpp "decouverte.cpp" "decouverte.h" "expo.cpp" "expo.h" "romains.cpp" "romains.h" "gregorien.h" "gregorien.cpp" "pointeur/exo7_pointeur.cpp")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET debut_cpp PROPERTY CXX_STANDARD 20)
endif()

# TODO: Ajoutez des tests et installez des cibles si nécessaire.
# Active les warnings
if (MSVC)
    target_compile_options(debut_cpp PRIVATE /W4 /permissive-)
else()
    target_compile_options(debut_cpp PRIVATE -Wall -Wextra -pedantic)
endif()

# Force l'affichage des commandes
set(CMAKE_VERBOSE_MAKEFILE ON)
