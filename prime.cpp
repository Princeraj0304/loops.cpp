#include <iostream>
using namespace std;

int main()
{
    int a;
    cout<<"Enter the number ";
    cin>>a;

    bool isprime=1;

    int i=2;
    while(i<=a-1){
        if(a%i==0){
            isprime=0;
            break;
        }
        i++;
    }

    if(isprime==0){
        cout<<"The number is not prime ";
    }
    else{
        cout<<"The number is prime ";
    }
    return 0;
}