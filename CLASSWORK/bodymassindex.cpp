#include<iostream>
using namespace std;
int main()
{
    float weight,height,bmi;
    cout<<"enter the weight in kg ";
    cin>>weight;
    cout<<"enter the height in meter ";
    cin>>height;
    bmi=weight/(height*height);
    cout<<"your body mass index is "<<bmi;
    if(bmi<=18.5){
        cout<<"you are under weight";
    } else if(bmi>18.5 && bmi<=24 ){
        cout<<"you have a normal weight";
    } else if(bmi>24 && bmi<=29.9){
        cout<<"you are overweight";
    } else {
        cout<<"you are obese";
    }
    return 0;
}