/*Write a complete program to overload the decrement (--) operator.

Requirements:
- Class name: Number
- Data member: num
- Overload -- using a member function.
- Start with num = 50.
- Apply --c1.
- Display the updated value.
Expected output:
Number = 49*/

#include<iostream>

using namespace std;

class Number{
    public:
        int num;

        //decrement unary operator overloading
        //Prefix decrement overloading
        void operator--(){
            --num;
        }

        //postfix decrement overloading
        void operator--(int){ //this dummy int tells the compiler its a postfix operator overloading
            num--;
        }
};

int main(){
    Number c1;
    c1.num = 50;

    --c1; //call c1.operator--()
    cout<<"Number = "<<c1.num<<endl;

    cout<<"Postfix operator overloading: ";
    c1--; //call c1.operator--(0);
    cout<<c1.num;
    return 0;
}