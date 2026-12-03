//*************************************************************************

/* // Exercise 1
#include <iostream>

int main() {
    std::cout << "Oh What" << std::endl;
    std::cout << "a happy day!" << std::endl;
    std::cout << "Oh yes," << std::endl;
    std::cout << "what a happy day!";
    return 'A';
}
*/

//*************************************************************************

/* // Exercise 2
// Now you should not forget your glasses
#include <iostream>
using namespace std;
int main() {
    cout << "If this text";
    cout << " appears on your display, ";
    cout << endl;
    cout << "you can pat yourself on " << " the back!"  << endl;
    return 0;
}
*/

//*************************************************************************

/* // Code for getting the highest value and the lowest value in integral data types
#include <iostream>
#include <climits>       // Definition of INT_MIN, ...
using namespace std;

int main()
{
    cout << "Range of types int and unsigned int"
    << endl << endl;
    cout << "Type             Minimum           Maximum"
    << endl
    << "--------------------------------------------"
    << endl;

    cout << "int            " <<  INT_MIN << "        "
    <<  INT_MAX << endl;

    cout << "unsigned int   " <<  "          0        "
    << UINT_MAX << endl;
    return 0;

}
*/

//*************************************************************************

/* // To display hexadecimal integer literals and decimal integer
#include <iostream>
using namespace std;

int main()
{
    // cout outputs integers as decimal integers:
    cout << "Value of 0xFF = " << 0xFF << " decimal"
    << endl;                 // Output: 255 decimal
    // The manipulator hex changes output to hexadecimal
    // format (dec changes to decimal format):
    cout << "Value of 27 = " << hex << 27 <<" hexadecimal"
    << endl;              // Output: 1b hexadecimal
    return 0;
}
*/

//*************************************************************************

/* // Escape Sequences
#include <iostream>
using namespace std;
int main()
{
    cout << "\nThis is letter 'A' in hexadecimal: \x41 "; // Escape sequences using hexadecimal numbers
    cout << "\nThis is letter 'A' in octal: \101 "; // Escape sequences using octal numbers (make sure to use three digits to avoid errors) use 012 instead of 12
    cout << "\nThis is\x41 a string\n\t\t" " with \"many\" escape sequences!\n";
    return 0;
}
*/

//*************************************************************************

/* // Definition and use of variables
#include <iostream>
using namespace std;

int gVar1;                 // Global variables,
int gVar2 = 2;             // explicit initialization

int main()
{
    char ch('A');  // Local variable being initialized
    // or:  char ch = 'A';

    cout << "Value of gVar1:    " << gVar1  << endl;
    cout << "Value of gVar2:    " << gVar2  << endl;
    cout << "Character in ch:   " << ch     << endl;

    int sum, number = 3; // Local variables with
    // and without initialization
    sum = number + 5;
    cout << "Value of sum:      " << sum  << endl;

    return 0;

}
*/

//*************************************************************************

/* // A switch statement for days using the remainder operator
#include <iostream>

#define print std::cout <<
#define input std::cin >>
#define end std::endl

int main() {
    int x;
    print "Please enter the day number:" << end;
    print "From 1 to 7 please (note that the beginning day is saturday)" << end , input x;
    switch (x % 7) {
        case 1:
            print "The day is saturday.";
            break;
        case 2:
            print "The day is sunday.";
            break;
        case 3:
            print "The day is monday.";
            break;
        case 4:
            print "The day is tuesday.";
            break;
        case 5:
            print "The day is wednesday.";
            break;
        case 6:
            print "The day is thursday.";
            break;
        case 7:
            print "The day is friday.";
            break;
        default:
            print "This day is not available!";
    }
}
*/

//*************************************************************************

/*
// User Input
#include <iostream>

using string = std::string;

int main(){
    string name;
    int age;

    std::cout << "Enter your age:\n\t>>>";
    std::cin >> age;

    std::cout << "Enter your full name:\n\t>>>";
    std::getline(std::cin >> std::ws,  name);

    std::cout << "Hello, " << name << std::endl;
    std::cout << "You are: " << age;
}
*/

//*************************************************************************

/*
// Hypotenuse
#include <iostream>
#include <cmath>

int main() {
    double a, b;
    std::cin >> a >> b;
    double c = sqrt(pow(a, 2) + pow(b, 2));
    std::cout << c;
}
*/

//*************************************************************************

/* // namespaces
#include <iostream>

using namespace std; // To use all elements from a namespace
using std::cout; // To use one element from a namespace

namespace first {
    int x = 1;
}
namespace second {
    int x = 2;
}
using namespace first; // You can do this only after declaring the namespace
int main() {
    cout << x; // To use an element from the current namespace
    cout << second::x; // To use an element from a chosen namespace
}
*/

//*************************************************************************

/*
// Calculator App
#include <iostream>
#include <cmath>

int main() {
    double num1, num2;
    char op;
    std::cout << "Enter the first number:" << std::endl;
    std::cin >> num1;
    std::cout << "Enter the operator character: sum {+}, subtraction {-}, multiplication {*}, division {/}, power {^}, modules {%}" << std::endl;
    std::cin >> op;
    std::cout << "Enter second number:" << std::endl;
    std::cin >> num2;
    switch (op) {
        case '+':
            std::cout << num1 << " + " << num2 << " = " << num1 + num2;
            break;
        case '-':
            std::cout << num1 << " - " << num2 << " = " << num1 - num2;
            break;
        case '*':
            std::cout << num1 << " * " << num2 << " = " << num1 * num2;
            break;
        case '/':
            std::cout << num1 << " / " << num2 << " = " << num1 / num2;
            break;
        case '^':
            std::cout << num1 << " ^ " << num2 << " = " << pow(num1, num2);
            break;
        case '%':
            std::cout << num1 << " % " << num2 << " = " << fmod(num1, num2);
            break;
        default:
            std::cout << "Please enter a valid operation character!";
            break;
    }
}
*/

//*************************************************************************

#include <iostream>

int main()
{
    std::cout << "Hello world!";
    return 0;
}

//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************



//*************************************************************************