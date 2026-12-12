# Configuration pour les tests unitaires

# Inclure FetchContent pour récupérer GoogleTest
include(FetchContent)

# Récupération de GoogleTest depuis GitHub
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/heads/main.zip
)

# Pour Windows, éviter les problèmes de runtime
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

# Rendre GoogleTest disponible
FetchContent_MakeAvailable(googletest)

# Activer les tests dans CMake
enable_testing()

# Créer l'exécutable de test
add_executable(unit_tests tests.cpp)

# Lier GoogleTest et la bibliothèque my_functions
target_link_libraries(unit_tests gtest_main my_functions)

# Inclure GoogleTest pour la découverte des tests
include(GoogleTest)
gtest_discover_tests(unit_tests)
