# MouLang Interpreter

## Description

MouLang is a simple interpreter for a custom programming language, created as a personal project for fun. This project was made in a few hours and does not follow standard conventions or optimal algorithms. It does not use an AST (Abstract Syntax Tree) to keep things simple.

The language supports basic commands for display, simple calculations, and loops.

## Features

- **Supported commands**:
  - `print <value>`: Prints a value (string or number).
  - `add <num1> <num2>`: Adds two numbers and prints the result.
  - `repeat <n> { <commands> }`: Repeats the commands inside the braces n times.

- **Data types**: Integers and strings.

- **Syntax**: Simple, without complex parentheses, using braces for blocks.

## Installation

Make sure you have CMake installed on your system (version 3.16 or higher).

1. Clone or download the project to a local directory.
2. Create a build directory:
   ```
   mkdir build
   cd build
   ```
3. Configure the project with CMake:
   ```
   cmake ..
   ```
4. Compile the executable:
   ```
   make
   ```

The `interpreter` executable will be generated in the `build` directory.

## Usage

To run the interpreter:

```
./build/interpreter
```

The interpreter will automatically read the `program.mp` file located in the root directory of the project and execute the program inside.

You can modify `program.mp` to test different programs.

## Example Program

The `program.mp` file contains a simple example:

```
print Hello
print World
print !
add 1 3
add 25 78
repeat 3 { print YESSSS!! }
```

**Expected output**:
```
Hello
World
!
4
103
YESSSS!!
YESSSS!!
YESSSS!!
```

## Project Structure

- `main.cpp`: Program entry point. Reads the `program.mp` file, calls the lexer and parser.
- `lexer.cpp` / `lexer.h`: Lexical analyzer. Converts source text into a list of tokens (STAT, NUMBER, STRING, etc.).
- `parser.cpp` / `parser.h`: Parser. Consumes tokens and executes corresponding commands.
- `program.mp`: Example file containing a MouLang program.
- `CMakeLists.txt`: CMake configuration for compilation.
- `build/`: Generated directory containing compilation files and the executable.

## Dependencies

- C++17
- CMake 3.16+
- C++ compiler (GCC, Clang, MSVC)

## Author

Mikael PECYNA  
Date: 2025-12-05

## Notes

This project is an educational and personal prototype. It is not intended for production use and may contain bugs or inefficiencies. Feel free to explore and improve it! If I feel like it one day, I might add a compiler in addition to the interpreter.
