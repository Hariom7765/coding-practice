#include<iostream>
using namespace std;
// void sum(int a,int b){
//     cout<< a+b;
// }
// int main(){
//     int a,b;
//     cout<<"enter first number: "<<endl;
//     cin>>a;
//     cout<<"enter second number: "<<endl;
//     cin>>b;
//     sum(a,b);//(pass by value)
//     return 0;
int sum(int a,int b){
    return a+b;
}
int main(){
    int a,b;
    cout<<"enter first number: "<<endl;
    cin>>a;
    cout<<"enter second number: "<<endl;
    cin>>b;
    cout<<sum(a,b);
    return 0;
}