#include <iostream>
using namespace std;

int main()
{
    int a;
    cout<<"Enter your number ";
    cin>>a; 
    int sum=0;
    int mul=1;
    int temp=a;
    
 
   while(a!=0){
      sum=sum+(a%10);
      mul=mul*(a%10);
      a=a/10;

   }

   cout<<sum<<endl;
   cout<<mul<<endl;

   cout<<sum-mul;
    
    return 0;
}