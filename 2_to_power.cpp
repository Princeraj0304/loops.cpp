#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter your number ";
    cin>>n;
    // bool lie=0;

    // for (int i = 0; i <= n; i++)
    // {
    //     if(pow(2,i)==n){
    //         lie=1;
    //         break;
    //     }
    // }

    // if(lie){
    //     cout<<"The number lies in the power of 2";
    // }
    // else{
    //     cout<<"It doesn't lie ";
    // }
    
    int ans=1;
    bool lie=0;
    for (int i = 1; i <=n; i++)
    {
     
         if(ans==n){
           lie=1;
            break;
         }
             ans=ans*2;
    }

    if(lie){
         cout<<"It lies in the power of 2";
    }
    else{
         cout<<"It does not  lies in the power of 2";
    }
    
    
    return 0;
}