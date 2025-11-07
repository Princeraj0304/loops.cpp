#include <iostream>
using namespace std;
#include <climits>
int main()
{
    int n;
    cout<<"Enter your number ";
    cin>>n;
    int ans=0;

    while(n!=0){
        int a=n%10;
        if(ans>INT_MAX/10 || ans<INT_MIN){
            cout<<0;
        }
        ans=(ans*10)+a;
        n=n/10;
    }

    cout<<ans;

    return 0;
}