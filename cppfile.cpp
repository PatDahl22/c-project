// C++ → använd #include <iostream> och namespace std.

#include <iostream>
#include "cppfile.h"

using namespace std;       // Använd standard-namespacet för att slippa skriva std:: hela tiden

void hello_from_cpp() {        // Definition av funktionen, void = ingen returvärde
    cout << "Hej från cppfile.cpp!\t""Hur mår du idag?" << endl;    
}    // cout = console output, endl = new line, \t = tab