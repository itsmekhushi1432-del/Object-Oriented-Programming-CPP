/*Task: Create a class Number with:
- An integer variable num.
- Overload the * operator.
- Multiply two objects.
- Display the result in main()

Use these values:
c1.num = 5;
c2.num = 4;

Expected output:
Multiplication = 20*/

#include<iostream>

using namespace std;

class Number{
    public:
        int num;

        //operator overloading
        Number operator*(Number obj){
            Number temp;
            temp.num = num*obj.num;
            return temp;
        }

};

int main(){
    
    Number c1,c2,c3;
    c1.num = 5;
    c2.num = 4;

    c3 = c1*c2;
    cout<<"Multiplication = "<<c3.num<<endl;
    return 0;
}