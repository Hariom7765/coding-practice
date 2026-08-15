#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,4,5,6,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    int largest=0,SL;

    for (int  i = 0; i <= n; i++)
    {
        if (arr[i]>largest)
        {
            SL= largest;
            largest = arr[i];
        }else if (arr[i]>SL && arr[i] != largest)
        {
            SL=arr[i];
        }
        
        
    }
    
cout<<SL;
    
}
