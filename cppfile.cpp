// C++ → använd #include <iostream> och namespace std.

#include <iostream>
#include "cppfile.h"

using namespace std; // Använd standard-namespacet för att slippa skriva std:: hela tiden

void hello_from_cpp()
{ // Definition av funktionen, void = ingen returvärde
    cout << "Hej från cppfile.cpp!\t" "Hur mår du idag?" << endl;
} // cout = console output, endl = new line, \t = tab

// Reads hotel cost and nights, prints total cost
void hotel_cost_calculator()
{
    int cost_per_night;   // Variabel för kostnad per natt
    int nights;            // Variabel för antal nätter
    cout << "What is the hotel's cost per night? ";
    cin >> cost_per_night;  // Läs in kostnad per natt från användaren
    cout << "How many nights? ";
    cin >> nights;       // Läs in antal nätter från användaren
    int total = cost_per_night * nights;  // Beräkna total kostnad
    cout << "You are staying for " << nights << " nights." << endl;
    cout << "That's " << total << "kr" << endl;
}