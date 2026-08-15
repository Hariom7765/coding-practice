#include<iostream>
using namespace std;
int main() {
    int arr[3]={3,4,5};
    int sum=0;
    for(int i=0;i<3;i++){
        sum+=arr[i];
    }
    cout<<"The sum of the array is: "<<sum<<endl;
}