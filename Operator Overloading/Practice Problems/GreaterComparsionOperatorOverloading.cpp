/*Now write a program to overload the > operator.

Requirements:
1. Class name: Number.
2. Data member: num.
3. Overload > using a member function.
4. Compare two objects.
5. Display which number is greater.
Use:
n1.num = 50;
n2.num = 30;

Expected output:
First number is greater*/

#include<iostream>

using namespace std;

class Number{
    public:
        int num;

        //greater operator overloading
        bool operator>(Number obj){

            if (num>obj.num)
            {
                return true;
            }else{
                return false;
            }
            
        }
};

int main(){
    Number n1,n2;
    n1.num = 40;
    n2.num = 70;

    if (n1 > n2)
    {
        cout<<"First Number is greater"<<endl;
    }else{
        cout<<"Second Number is greater"<<endl;
    }
    
    return 0;
}