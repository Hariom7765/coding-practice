#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the age ";
    cin>>n;
    if(n>=18 && n<=50)
    {
        cout<<n<<" adult  ";
    }
    else if(n<18)
    {
        cout<<n<<" young ";
    }else{
        cout<<n<<" senior ";
    }
}