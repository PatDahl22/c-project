// Inkludera nödvändiga bibliotek
#include <iostream>

// Inkludera headerfilen för funktionsdeklarationen
#include "courselength.h"

// Använd standardnamnrymden så vi slipper skriva std:: före cout och cin
using namespace std;

// Funktion som beräknar och skriver ut den totala längden på en kurs
void calculate_and_print_course_length()
{
    // Variabler för antal dagar och dagar att lägga till
    int days;

    // Fråga användaren om antal dagar för kursen
    int addDays;

    // Skriv ut en avskiljare
    cout << "Course length calculation" << endl;
    cout << "----------------------------------------" << endl;
    
    // Fråga användaren om hur många dagar de vill lägga till
    cout << "How many days is the course:";
    
    // Läs in antalet dagar från användaren
    cin >> days;
    
    // Bekräfta antalet dagar
    cout << "You said the course is " << days << " days" << endl;
    
    // Fråga användaren hur många dagar de vill lägga till
    cout << "How many days do you want to add:";
    
    // Läs in antalet dagar att lägga till från användaren
    cin >> addDays;
    
    // Beräkna den totala längden på kursen
    int totalDays = days + addDays;
    
    // Skriv ut den totala längden på kursen
    cout << "Yes you want the course to be " << totalDays << " days" << endl;
}
