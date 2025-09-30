
// Inkludera iostream för att kunna använda cout och cin
#include <iostream>
// Inkludera iomanip för att kunna använda setprecision
#include <iomanip>
// Inkludera headerfilen för funktionsdeklarationen
#include "circumference_circle.h"
// Använd standardnamnrymden så vi slipper skriva std:: före cout och cin
using namespace std;

// Funktion som läser in radie, beräknar omkrets och skriver ut resultatet
void calculate_and_print_circumference()
{
    // Definiera pi som en konstant
    const double pi = 3.14159265358979323846; // Värdet av pi
    double radius;                            // Variabel för att lagra radien

    // Skriv ut en avskiljare
    cout << "Circumference of a circle" << endl;
    cout << "----------------------------------------" << endl;

    // Be användaren mata in radien
    cout << "Enter radius:";
    cin >> radius; // Läs in radien från användaren

    // Beräkna omkretsen
    double circumference = 2 * pi * radius;

    // Sätt utmatningen till 3 decimaler
    cout << fixed << setprecision(3); // Skriv alltid 3 decimaler

    // Skriv ut resultatet
    cout << "The circumference was:" << circumference << endl;
}
