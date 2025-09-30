# c-project
/*______ */ 

 cout << "Hej från cppfile.cpp!\t""Hur mår du idag?" << endl;    
 printf("Vad ska du öva idag?\n");
    cout = console output, 
    endl = new line, 
    \t = tab, 
    \n = new line

using namespace std;  // Använd standard-namespacet för att slippa skriva std:: hela tiden

void = ingen returvärde
C → använd #include <stdio.h> och printf/scanf.
C++ → använd #include <iostream> och namespace std.

#include <iostream>  // include the iostream library for input and output
#include "cfile.h"   // include the header file for the C functions
#include "cppfile.h" // include the header file for the C++ functions

#ifndef CPPFILE_H   // Header guard
#define CPPFILE_H   // Header guard
#endif    // End of header guard


// För alla (enkla) datatyper (char, short int, int, long, float, double) skriv ut min och maxvärdet så du skapar en tabell enligt (DVS VIKTIGT: Kom ihåg både signed och unsigned)
#include <limits> // För att använda std::numeric_limits

void print_type_limits() {
    cout << "Typ\t\tMin\t\tMax" << endl;
    // För alla (enkla) datatyper (char, short int, int, long, float, double) skriv ut min och maxvärdet så du skapar en tabell enligt (DVS VIKTIGT: Kom ihåg både signed och unsigned)
    cout << "----------------------------------------" << endl;
    // Använd std::numeric_limits<T>::min() och std::numeric_limits<T>::max()
    // För char, short int, int, long, float, double
    // För både signed och unsigned där det är relevant
    // Använd \t för att skapa tabellen
    // Använd + framför char för att visa numeriskt värde istället för tecken
    // Exempel: cout << "char\t" << +std::numeric_limits<char>::min() << "\t" << +std::numeric_limits<char>::max() << endl;
    // Fyll i resten själv
    // ...

