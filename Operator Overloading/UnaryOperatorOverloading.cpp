/*Unary Operator ---> A Unary Operator works on only one operand (one object).

Examples:
++a;
--a;
-a;
!a;
*/

#include<iostream>

using namespace std;

class Complex{
    public:
        int real;
        int imag;

        void input(){
            cout<<"Enter real part: ";
            cin>>real;

            cout<<"Enter imaginary part: ";
            cin>>imag;
        }

        //operator overloading ++
        void operator++(){
            real++;
            imag++;
        }

        //void display
        void display(){
            cout<<real<<" + "<<imag<<"i"<<endl;
        }
    
};

int main(){
    
    Complex c1;

    c1.input();
    ++c1;//This calls the prefix overloaded operator.
    /*Case 2: Postfix
      c1++;

      Compiler internally calls
      c1.operator++(0); a extra int */

    c1.display();

    return 0;
}