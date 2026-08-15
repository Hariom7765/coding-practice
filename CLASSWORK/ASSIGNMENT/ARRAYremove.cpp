#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6};
    for (int i = 1; i <6; i+=2)
    {
        arr[i]=0;

    }
    for (int i = 0; i < 6; i++)
    {
        cout<<arr[i];
    }
    
}