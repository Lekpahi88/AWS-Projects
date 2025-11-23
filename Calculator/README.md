# Calculator in C

A simple yet comprehensive command-line calculator program written in C.

## Features

- **Basic Arithmetic Operations:**
  - Addition (+)
  - Subtraction (-)
  - Multiplication (*)
  - Division (/)
  - Modulus (%)

- **Advanced Operations:**
  - Power (x^y)
  - Square Root (√x)

- **Error Handling:**
  - Division by zero protection
  - Modulus by zero protection
  - Square root of negative numbers protection
  - Invalid input handling

## Requirements

- GCC compiler
- Make (optional, for using Makefile)
- Math library (libm)

## Compilation

### Using Makefile

```bash
make
```

### Manual Compilation

```bash
gcc -Wall -Wextra -std=c99 -o calculator calculator.c -lm
```

## Usage

### Run the program

Using Makefile:
```bash
make run
```

Or directly:
```bash
./calculator
```

### How to Use

1. Run the program
2. Select an operation from the menu (1-7)
3. Enter the required number(s)
4. View the result
5. Choose another operation or press 0 to exit

## Example

```
=================================
       CALCULATOR MENU
=================================
1. Addition (+)
2. Subtraction (-)
3. Multiplication (*)
4. Division (/)
5. Modulus (%)
6. Power (x^y)
7. Square Root
0. Exit
=================================
Enter your choice: 1
Enter first number: 10
Enter second number: 5
Result: 10.00 + 5.00 = 15.00
```

## Clean Build Files

```bash
make clean
```

## Project Structure

```
Calculator/
├── calculator.c    # Main calculator source code
├── Makefile       # Build automation file
└── README.md      # This file
```

## License

This project is open source and available for educational purposes.
