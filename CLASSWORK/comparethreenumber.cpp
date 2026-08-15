#include<iostream>
using namespace std;
int main()
{
    int n,m,p;
    cout<<"enter the first number ,second number,third number  ";
    cin>>n>>m>>p;
    
    if(n>m && n>p)
    {
        cout<<n<<" is greater than "<<m<<" and "<<p;
    }
    else if(m>n && m>p)
    {
        cout<<m<<" is greater than "<<n<<" and "<<p;
    }
    else
    {
        cout<<p<<" is greater than "<<n<<" and "<<m;
    }
}