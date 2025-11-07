#include <iostream>
using namespace std;

int main()
{
    int a;
    cout<<"Enter your number ";
    cin>>a;
    int temp=a;
    int rev=0;

    while(temp!=0){
      int x=temp%10;
      rev=(rev*10)+x;
      temp=temp/10;
    }

    if(rev==a){
        cout<<"The number is palindrom";
    }

    else{
        cout<<"The number is not ";
    }
    return 0;
}