# Temperature Converter

A simple console-based C++ program that converts temperatures between Celsius, Fahrenheit, and Kelvin.

## Features
- Convert Celsius to Fahrenheit
- Convert Fahrenheit to Celsius
- Convert Celsius to Kelvin
- Convert Kelvin to Celsius
- Menu-driven interface that keeps running until the user chooses to exit

## Concepts Used
- Functions
- if-else and switch-case statements
- Loops (do-while)
- Basic input/output using `cin` and `cout`

## How to Compile and Run

### Using g++ (Windows/Linux/Mac)
```bash
g++ temperature_converter.cpp -o temperature_converter
./temperature_converter
```

### Using an online compiler
Paste the code from `temperature_converter.cpp` into any online C++ compiler (e.g., OnlineGDB, Replit) and run it.

## Sample Output
```
===== Temperature Converter =====
1. Celsius to Fahrenheit
2. Fahrenheit to Celsius
3. Celsius to Kelvin
4. Kelvin to Celsius
5. Exit
==================================
Enter your choice: 1
Enter temperature in Celsius: 25
25 Celsius = 77 Fahrenheit
```

## Future Improvements
- Add support for more units (Rankine, etc.)
- Add input validation for non-numeric input
- Build a GUI version using a simple graphics library
