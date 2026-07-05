/*
    Project 1: Temperature Converter
    Description: A simple console-based program to convert temperature
                 between Celsius, Fahrenheit, and Kelvin.
    Concepts Used: Functions, if-else, switch-case, loops, basic I/O
*/

#include <iostream>
using namespace std;

// Function to convert Celsius to Fahrenheit
float celsiusToFahrenheit(float celsius) {
    return (celsius * 9.0 / 5.0) + 32;
}

// Function to convert Fahrenheit to Celsius
float fahrenheitToCelsius(float fahrenheit) {
    return (fahrenheit - 32) * 5.0 / 9.0;
}

// Function to convert Celsius to Kelvin
float celsiusToKelvin(float celsius) {
    return celsius + 273.15;
}

// Function to convert Kelvin to Celsius
float kelvinToCelsius(float kelvin) {
    return kelvin - 273.15;
}

void showMenu() {
    cout << "\n===== Temperature Converter =====\n";
    cout << "1. Celsius to Fahrenheit\n";
    cout << "2. Fahrenheit to Celsius\n";
    cout << "3. Celsius to Kelvin\n";
    cout << "4. Kelvin to Celsius\n";
    cout << "5. Exit\n";
    cout << "==================================\n";
    cout << "Enter your choice: ";
}

int main() {
    int choice;
    float value, result;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter temperature in Celsius: ";
                cin >> value;
                result = celsiusToFahrenheit(value);
                cout << value << " Celsius = " << result << " Fahrenheit" << endl;
                break;

            case 2:
                cout << "Enter temperature in Fahrenheit: ";
                cin >> value;
                result = fahrenheitToCelsius(value);
                cout << value << " Fahrenheit = " << result << " Celsius" << endl;
                break;

            case 3:
                cout << "Enter temperature in Celsius: ";
                cin >> value;
                result = celsiusToKelvin(value);
                cout << value << " Celsius = " << result << " Kelvin" << endl;
                break;

            case 4:
                cout << "Enter temperature in Kelvin: ";
                cin >> value;
                result = kelvinToCelsius(value);
                cout << value << " Kelvin = " << result << " Celsius" << endl;
                break;

            case 5:
                cout << "Exiting program. Goodbye!\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}
