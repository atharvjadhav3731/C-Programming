# C-Programming

## Project Overview

A structured collection of C programming fundamentals and memory-level examples demonstrating data types, operators, functions, arrays, strings, pointers, pointer arithmetic, structures, memory alignment (`#pragma pack`), unions, dynamic memory allocation (`malloc`/`free`), POSIX file handling, preprocessor directives, and bitwise operations.

This repository is organized into topic-wise directories with meaningful PascalCase file names and standardized header documentation for quick review and learning.

## Features

- Topic-based modular organization across 13 standard C curriculum directories
- Standardized source code documentation headers (file name, description, input, output, algorithm, complexity, author)
- Coverage of low-level C concepts including pointer arithmetic, structure padding/packing, union memory sharing, and heap memory management
- Clean separation of compile-valid programs and intentional error/constraint demonstrations (e.g., `StructureMemberInitError.c`)

## Technologies Used

- **Language:** C (C99 / C11 compatible)
- **Compiler:** Clang / GCC
- **Standard Libraries & APIs:** `stdio.h`, `stdlib.h`, `stdbool.h`, `string.h`, POSIX `<unistd.h>`, `<fcntl.h>`
- **Build & Tooling:** Terminal / CLI, Git

## System Architecture

```text
Source File (*.c)
   │
   ▼  Preprocessing (#include, #pragma)
Preprocessor
   │
   ▼  Compilation (Syntax & Type Checking)
Compiler
   │
   ▼  Linking (libc standard library)
Executable Binary
   │
   ▼  Execution (Stack & Heap Memory)
Standard Output / Result
```

## Project Structure

```text
C-Programming/
├── 01-Basic-Programs/              # Hello world, primitive types, modifiers, sizeof, addresses, basic addition
├── 02-Operators/                   # Relational and logical operators (&&, ||, %, >)
├── 03-Control-Statements/          # Reserved for standalone conditional and loop examples
├── 04-Functions/                   # Modular functions with and without return values
├── 05-Arrays/                      # Array initialization, sizes, base addresses, subscript equivalence
├── 06-Strings/                     # Null termination, safe input (fgets/scanset), traversal, reversal, frequency
├── 07-Pointers/                    # Pointer sizes, dereferencing, pointer arithmetic, array-pointer indexing
├── 08-Structures/                  # Structure sizing, padding, #pragma pack(1), ., ->, nested & array structs
├── 09-Unions/                      # Union sizing and shared memory representation
├── 10-Dynamic-Memory-Allocation/   # Heap allocation (malloc), dynamic array processing, and free
├── 11-File-Handling/               # POSIX file I/O (creat, open, read, write, O_APPEND, close, unlink)
├── 12-Preprocessor/                # Custom header files (.h), #define macros, and multi-file compilation
├── 13-Bitwise-Operations/          # Bitwise AND, OR, XOR, NOT, left shift, right shift, hex masks
├── .gitignore
└── README.md
```

## Prerequisites

- A C compiler such as `gcc` or `clang`
- macOS, Linux, or Windows (MinGW / WSL) terminal environment

## Installation

1. Clone or open the repository locally:
   ```bash
   cd C-Programming
   ```
2. Verify your compiler installation:
   ```bash
   clang --version
   # or
   gcc --version
   ```

## Execution

Compile and run any program from the repository root:

```bash
clang -Wall -Wextra 01-Basic-Programs/HelloWorld.c -o HelloWorld
./HelloWorld
```

For multi-file preprocessor programs:

```bash
clang -Wall -Wextra 12-Preprocessor/CircleAreaMain.c 12-Preprocessor/CircleAreaHelper.c -o CircleArea
./CircleArea
```

For POSIX file handling programs, run from inside `11-File-Handling/` so relative paths resolve to `Hello.txt`:

```bash
cd 11-File-Handling
clang -Wall -Wextra ReadFromFile.c -o ReadFromFile
./ReadFromFile
```

## Sample Input and Output

### 1. `01-Basic-Programs/HelloWorld.c`

**Output:**
```text
Jay Ganesh...
```

### 2. `10-Dynamic-Memory-Allocation/DynamicArraySumAndAverage.c`

**Input:**
```text
4
10 20 30 41
```

**Output:**
```text
Enter number of elements you want : 
Enter the elements : 
Addition of all elements : 101
Average is : 25.250000
```

### 3. `13-Bitwise-Operations/BitwiseAND.c`

**Output:**
```text
10
```

## Technical Concepts Implemented

- **Data Representation & Modifiers:** `char`, `int`, `float`, `double`, `short int`, `long int`, and `sizeof` behavior on 64-bit systems
- **Operators:** Modulo (`%`), relational (`>`), and logical (`&&`, `||`) expressions
- **Functions & Storage Scope:** Local vs. global variables, call-by-value parameters, `void` vs. value-returning functions
- **Arrays & Strings:** Base address equivalence (`Arr`, `&Arr`, `&Arr[0]`), subscript commutativity (`Arr[i] == *(Arr + i) == i[Arr]`), null-termination (`\0`), `fgets` vs. `scanf` scansets, pointer traversal, in-place string reversal, and character-class counting
- **Pointers:** Pointer sizes, dereferencing, increment/decrement, offset arithmetic, and pointer difference (`ptrdiff_t`)
- **Structures & Memory Layout:** Structure padding, `#pragma pack(1)` alignment control, direct (`.`) and indirect (`->`) member access, pointer/array members, nested structures, and arrays of structures
- **Unions:** Shared memory layout between `int`, `float`, and `char`
- **Dynamic Memory Allocation:** `malloc` allocation, `NULL` guard checks, dynamic array traversal/aggregation, float typecasting for averages, and `free` deallocation
- **POSIX File Handling:** Low-level file descriptors using `creat()`, `open()`, `read()`, `write()`, `O_APPEND`, `close()`, and `unlink()`
- **Preprocessor & Multi-File Compilation:** `#define` macros, custom `.h` headers, and separate helper/main compilation units
- **Bitwise Operations:** `&`, `|`, `^`, `~` (signed vs. unsigned), `<<`, `>>`, and hexadecimal bitmasks

## Testing

Syntax and warning checks were run across all 81 `.c` source files using:

```bash
clang -Wall -Wextra -fsyntax-only <file>.c
```

- **80 / 81** programs compile cleanly (`08-Structures/NestedStructureDeclaration.c` emits an expected `-Wmissing-declarations` warning to contrast an uninstantiated nested struct against `NestedStructureAccess.c`).
- **1 / 81** (`08-Structures/StructureMemberInitError.c`) is an intentional compile-time error demonstration showing that C does not allow member initialization inside a `struct` definition.
- `12-Preprocessor/CircleAreaMain.c` and `12-Preprocessor/CircleAreaHelper.c` were additionally compiled and linked together and executed cleanly (`Area of Circle is :176.625000`).

## Challenges and Learnings

- Fixed 64-bit format specifier mismatches (`%zu` for `sizeof`, `%td` for pointer differences, `%p` for addresses)
- Resolved original source defects during recovery, including `&Arr + 1` vs. `Arr + 1` in `ArrayAddressArithmetic.c`, `%f` vs. `%d` in `AddGlobalVariables.c`, invalid `%\n` specifier in `PointerArrayIndexing.c`, and duplicate struct field output in `ArrayOfStructures.c`
- Separated intentional C compile-error examples from valid programs and excluded non-C code (C++ function overloading) from this repository

## Limitations

- Folder `03-Control-Statements` is currently an empty placeholder (`.gitkeep`) awaiting standalone loop and conditional flow examples.
- Structure size outputs (e.g., `StructurePadding.c` and `DataTypeModifiers.c`) reflect 64-bit LP64 ABI sizes and may vary slightly on 32-bit targets.
- POSIX file-handling examples in `11-File-Handling` target macOS/Linux (`<unistd.h>`, `<fcntl.h>`).

## Future Enhancements

- Add standalone programs for `03-Control-Statements` (`if-else`, `switch`, `for`, `while`, `do-while`)
- Add a `Makefile` or test runner script to automate building and verifying all valid programs

## Author

- **Name:** Atharav Jadhav
- **GitHub:** [atharvjadhav3731](https://github.com/atharvjadhav3731)
- **Email:** atharvjadhav7526@gmail.com

## Acknowledgements

- Guided by the Pre-Placement Activity (PPA) & Logic Building curriculum guidelines from Marvellous Infosystems.
