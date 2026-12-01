// copyright (c) 2026 all rights reserved
// Created by : Adrian student
// Date : 30th NOV 2026
// This program has a function called fahrenheit(). This function
// lets you enter a temperature in degrees Celsius(as a decimal),
// and converts and displays the temperature in Fahrenheit.
#include <iostream>


void fahrenheit() {
    // Declare variables
    float tempCelsius;
    float tempFahrenheit;

    // Get the temperature in fahrenheit from user
    std::cout << "Enter the temperature (°C) : ";
    std::cin >> tempCelsius;
    std::cout << "\n";

    // Convert the temperature from celsius to fahrenheit
    tempFahrenheit = ((9.0 / 5.0) * tempCelsius) + 32;

    // Display the result to the user
    std::cout << tempCelsius << "°C is equal to " << tempFahrenheit << "°F";
    std::cout << "\n";
}
int main() {
    // call function fahrenheit ()
    fahrenheit();
}
