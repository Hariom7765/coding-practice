
#include<iostream>
using namespace std;
int change(int n, int i) {
    return n - i;
}
for (int i = 4; i >=0; i--)
return i;

int main(){
    int arr[]={1,2,3,4,5};
int n=4;

    cout<<"Before replacing the last element: ";
    for(int i=0;i<=n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    arr[n]=1;
    arr[change(n, 1)]=10;
    cout<<"After replacing the last element: ";
    for(int i=0;i<=n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}