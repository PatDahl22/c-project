#include <iostream> // include the iostream library for input and output
#include "cfile.h"  // include the header file for the C functions
// #include "cppfile.h" // include the header file for the C++ functions
#include "cppfile.h"              // include the header file for the C++ functions
#include "limits.h"               // include the header for type limits
#include "variabler_data.h"       // include the header for type sizes
#include "circumference_circle.h" // include the header for circumference calculation
#include "courselength.h"         // include the header for course length
using namespace std;

int main()
{
    cout << "Hej från main.cpp!" << endl;
    cout << "Tycker du om programmering?" << endl;
    hello_from_c();   // Call the C function without \n
    hello_from_cpp(); // Call the C++ function without \n
    cout << "\nType limits table:" << endl;
    print_type_limits();
    cout << "\nType sizes table:" << endl;
    print_type_sizes();
    cout << "\nCircumference of the circle: ";
    calculate_and_print_circumference();
    cout << "\nCourse length: ";
    calculate_and_print_course_length();
    return 0;
}
