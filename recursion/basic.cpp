#include<iostream>
using namespace std;
void m(int n){
    if (n==0) return;
    cout<<n<<endl;
    m(n-1);
}
int main(){
m(40);
}   
