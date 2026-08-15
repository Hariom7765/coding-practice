#include <iostream>
#include<iomanip>
using namespace std;
int main(){
    int n=3;
    for(int i=3;i>=1;i--){
        for (int j=n-i;j>=1;j-=2){
            cout<<" ";
        }
        for (int k=1;k<=2*i-1;k++){
            cout<<"*";
        }
        for (int j=n-i;j>=1;j-=2){
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}