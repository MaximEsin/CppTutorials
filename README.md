# CppTutorials

Learning repository for plain C++ (no engine) — a sequence of 30 small, self-contained
programs, each practicing one language feature on top of the previous ones. Separate from
the Unreal Engine learning projects (`D:\UE projects\`), which focus on engine-specific
C++ (Actors, components, UMG, AI, etc.) rather than the language itself.

## Topics covered

- **Tutorial1-4** — basics: variables (`char`/`int`), `if`/`else`, functions, `switch`
  via overloads
- **Tutorial5** — `if`/`else if`/`else` chains, comparison operators
- **Tutorial6** — functions, parameters, return values
- **Tutorial7** — function prototypes/forward declarations, `cin`, function composition
- **Tutorial8** — increment/decrement operators (pre vs post)
- **Tutorial9** — `while` loops
- **Tutorial10** — `do`-`while` loops, `double`/`bool`
- **Tutorial11** — `for` loops, nested loops
- **Tutorial12** — `std::string`, pass-by-reference
- **Tutorial13** — function overloading
- **Tutorial14** — `std::string` concatenation
- **Tutorial15** — logical operators (`&&`), operator precedence
- **Tutorial16** — arrays, array iteration
- **Tutorial17** — enums
- **Tutorial18** — enums in `switch`, pass-by-reference, `const`
- **Tutorial19** — structs, struct methods, nested structs
- **Tutorial20** — pointers, pointer arithmetic, the arrow operator
- **Tutorial21** — classes, constructors, member functions
- **Tutorial22** — classes, constructors, single inheritance
- **Tutorial23** — `public`/`private`/`protected`, inheritance, base-class calls
- **Tutorial24** — heap allocation (`new`/`delete`)
- **Tutorial25** — `class` vs `struct` default access
- **Tutorial26** — static local variables, static class members, constructors/destructors
- **Tutorial27** — virtual functions, `override`, multi-level inheritance
- **Tutorial28** — polymorphism through a base-class pointer array
- **Tutorial29** — `dynamic_cast`, downcasting through a base-class pointer array
- **Tutorial30** — multi-file projects (`.h`/`.cpp` split), include guards,
  `dynamic_cast`-based type checks across a class hierarchy

## Tech notes

- Toolchain: MSVC (Visual Studio 2022 Community), C++ standard as set by CMake defaults
- Build: single root `CMakeLists.txt`, one `add_executable` target per tutorial
- IDE: JetBrains Rider (CMake profile `Debug`, out-of-source build in
  `cmake-build-debug/`, gitignored)

## Run

Open the folder in Rider (or any CMake-aware IDE), let it load the root `CMakeLists.txt`,
pick a `TutorialN` target from the run configuration dropdown, and run it.
