#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6,7,8};
    
    // for(int i=0;i<8;i+=2){
    //     cout<<arr[i]<<" ";
    // }
    int i = 0;
    while (i < 8) {
        if (i % 2 == 0) {
            cout << arr[i] << " ";
        }
        i++;
    }
    
    return 0;
}