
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
    cout << "\nÖvning 1" << endl;
    cout << "Hej från main.cpp!" << endl;
    cout << "Tycker du om programmering?" << endl;

    cout << "\nÖvning 2" << endl;
    hello_from_c(); // Call the C function without \n

    cout << "\nÖvning 3" << endl;
    hello_from_cpp(); // Call the C++ function without \n
    hotel_cost_calculator();  // Call the hotel cost calculator function from cppfile.cpp

    cout << "\nÖvning 4" << endl;
    cout << "Type limits table:" << endl;
    print_type_limits();

    cout << "\nÖvning 5" << endl;
    cout << "Type sizes table:" << endl;
    print_type_sizes();

    cout << "\nÖvning 6" << endl;
    cout << "Circumference of the circle: ";
    calculate_and_print_circumference();

    cout << "\nÖvning 7" << endl;
    cout << "Course length: ";
    calculate_and_print_course_length();
    return 0;
}
