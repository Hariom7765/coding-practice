#include<iostream>
using namespace std;
// void m(int x,int n){          (using extra parameter)
//     if (x>n) return;
//     cout<<x<<endl;
//     m(x+1,n);
// }
// int main(){
//     int n;
//     cout<<"entr n: ";
//     cin>>n;
//     m(1,n);
void m(int n){               //without extra parameter
    if (n==0) return;
   
    m(n-1);
     cout<<n<<endl;
}
int main(){
    int n;
    cout<<"entr n: ";
    cin>>n;
    m(n);
}   
