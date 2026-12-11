/*Overload the + operator using a friend function.

Requirements:
1. Create a class Number.
2. Declare a private integer variable num.
3. Create an input() function to accept a number.
4. Create a display() function to print the number.
5. Overload + using a friend function.
6. Add two objects and store the result in a third object.
Use these values:
n1.num = 15;
n2.num = 25;

Expected output:
Sum = 40*/

#include<iostream>

using namespace std;

class Number{
    private:
        int num;

    public:
        void input(){
            cin>>num;
        }

        //display number
        void display(){
            cout<<num<<endl;
        }

        //overload + using frind function
        friend Number operator+(Number n1, Number n2);

};

//definition of friend functions
Number operator+(Number n1, Number n2){
    Number temp;
    temp.num = n1.num+n2.num;
    return temp;
}

int main(){
    Number n1,n2,n3;

    cout<<"Enter first value: ";
    n1.input();

    cout<<"Enter second value: ";
    n2.input();
    
    n3 = n1+n2;
    cout<<"Sum = ";
    n3.display();

    return 0;
}