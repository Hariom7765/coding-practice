#include<iostream>
using namespace std;
void swap(int *x,int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
}
int main(){
    int x=12;
    int y=45;
    cout<<"before swapping: "<<endl;
    cout<<"x= "<<x<<endl;
    cout<<"y= "<<y<<endl;
    swap(&x,&y);
    cout<<"after swapping: "<<"x= "<<x<<"y= "<<y<<endl;
}