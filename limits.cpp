// Inkludera iostream för att kunna använda cout
#include <iostream>
// Inkludera headerfilen för funktionsdeklarationer
#include "limits.h"
// Använd standardnamnrymden så vi slipper skriva std:: före cout
using namespace std;

// Inkludera <limits> för att använda std::numeric_limits
#include <limits>

int minus(int a, int b)   // Funktion som returnerar a - b
{
    return a - b;
}

// Funktion som skriver ut min- och maxvärden för olika datatyper
void print_type_limits()
{
    // Skriv ut tabellhuvud
    cout << "Typ\t\tMin\t\tMax" << endl;
    cout << "----------------------------------------" << endl;

    // Skriv ut min och max för char (signed)
    cout << "char\t\t" << +std::numeric_limits<char>::min() << "\t\t" << +std::numeric_limits<char>::max() << endl;

    // Skriv ut min och max för unsigned char
    cout << "unsigned char\t" << +std::numeric_limits<unsigned char>::min() << "\t\t" << +std::numeric_limits<unsigned char>::max() << endl;

    // Skriv ut min och max för short int (signed)
    cout << "short int\t" << std::numeric_limits<short int>::min() << "\t\t" << std::numeric_limits<short int>::max() << endl;

    // Skriv ut min och max för unsigned short int
    cout << "unsigned short int\t" << std::numeric_limits<unsigned short int>::min() << "\t\t" << std::numeric_limits<unsigned short int>::max() << endl;

    // Skriv ut min och max för int (signed)
    cout << "int\t\t" << std::numeric_limits<int>::min() << "\t\t" << std::numeric_limits<int>::max() << endl;

    // Skriv ut min och max för unsigned int
    cout << "unsigned int\t" << std::numeric_limits<unsigned int>::min() << "\t\t" << std::numeric_limits<unsigned int>::max() << endl;

    // Skriv ut min och max för long (signed)
    cout << "long\t\t" << std::numeric_limits<long>::min() << "\t\t" << std::numeric_limits<long>::max() << endl;

    // Skriv ut min och max för unsigned long
    cout << "unsigned long\t" << std::numeric_limits<unsigned long>::min() << "\t\t" << std::numeric_limits<unsigned long>::max() << endl;

    // Skriv ut min och max för float
    cout << "float\t\t" << std::numeric_limits<float>::min() << "\t\t" << std::numeric_limits<float>::max() << endl;

    // Skriv ut min och max för double
    cout << "double\t\t" << std::numeric_limits<double>::min() << "\t\t" << std::numeric_limits<double>::max() << endl;
}