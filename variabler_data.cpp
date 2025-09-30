
// Inkludera iostream för att kunna använda cout
#include <iostream>
// Inkludera headerfilen för funktionsdeklarationen
#include "variabler_data.h"
// Använd standardnamnrymden så vi slipper skriva std:: före cout
using namespace std;

// Funktion som skriver ut storleken (i bytes och bitar) för olika datatyper
void print_type_sizes()
{
    // Skriv ut tabellhuvud
    cout << "name\t\tbytes\tbits" << endl;           // Skriv ut kolumnnamn
    cout << "-----------------------------" << endl; // Skriv ut en avskiljare
    
    // Skriv ut storlek för char
    cout << "char\t\t" << sizeof(char) << "\t" << sizeof(char) * 8 << endl; // sizeof(char) ger antal bytes, *8 ger antal bitar
    
    // Skriv ut storlek för short
    cout << "short\t\t" << sizeof(short) << "\t" << sizeof(short) * 8 << endl;

    // Skriv ut storlek för int
    cout << "int\t\t" << sizeof(int) << "\t" << sizeof(int) * 8 << endl;

    // Skriv ut storlek för long
    cout << "long\t\t" << sizeof(long) << "\t" << sizeof(long) * 8 << endl;

    // Skriv ut storlek för long long
    cout << "llong\t\t" << sizeof(long long) << "\t" << sizeof(long long) * 8 << endl;

    // Skriv ut storlek för float
    cout << "float\t\t" << sizeof(float) << "\t" << sizeof(float) * 8 << endl;

    // Skriv ut storlek för double
    cout << "double\t\t" << sizeof(double) << "\t" << sizeof(double) * 8 << endl;
}
