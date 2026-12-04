/*                    COMPARISON OPERATOR OVERLOADING
---> A Comparison Operator is used to compare two objects and determine their
relationship.
Examples:
== , != , < , > , <=, >=

Unlike arithmetic operators (+, -, *, /), comparison operators do not create
a new object. They only return whether the comparison is true or false.

---> Comparison Operator Overloading is the process of giving a new meaning to
comparison operators (==, !=, <, >, <=, >=) so that they can compare
user-defined class objects.

bool operator==(Complex obj)
{
    // comparison logic
}
*/

/***Write a C++ program to overload the == operator to compare two Complex objects. If both the real part and imaginary part are equal, display "Both Complex Numbers are Equal", otherwise display "Both Complex Numbers are Not Equal".
Sample Input
Enter first complex number
Real Part: 5
Imaginary Part: 7

Enter second complex number
Real Part: 5
Imaginary Part: 7

Sample Output
Both Complex Numbers are Equal

Instructions
- Create a class Complex.
- Data members:
  - real
  - imag
- Create an input() function.
- Overload the == operator.
- Use if(c1 == c2) in main().
- Print the appropriate message.*/
#include<iostream>
using namespace std;

class Complex
{
    int real;
    int imag;

public:

    void input()
    {
        cout << "Real Part: ";
        cin >> real;

        cout << "Imaginary Part: ";
        cin >> imag;
    }

    // Comparison Operator Overloading
    bool operator==(Complex obj)
    {
        if(real == obj.real && imag == obj.imag)
        {
            return true;
        }

        return false;
    }
};

int main()
{
    Complex c1, c2;

    cout << "Enter First Complex Number" << endl;
    c1.input();

    cout << "\nEnter Second Complex Number" << endl;
    c2.input();

    if(c1 == c2)
    {
        cout << "Both Complex Numbers are Equal";
    }
    else
    {
        cout << "Both Complex Numbers are Not Equal";
    }

    return 0;
}