#include<iostream>
using namespace std;
int main()
{
    int n,m;
    cout<<"enter the first number ";
    cin>>n;
    cout<<"enter the second number ";
    cin>>m;
    if(n>m)
    {
        cout<<n<<" is greater than "<<m;
    }
    else if(n<m)
    {
        cout<<m<<" is greater than "<<n;
    }else{
        cout<<n<<" is equal to "<<m;
    }
}