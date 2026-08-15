#include<iostream>
#include<algorithm>
#include<cstring>
#include<cctype>
using namespace std;
// bool cmp(int a,int b)
// {
//     return a>b;
// }
// int main(){
//     int data[]={71,2,46,87,9,17};
//     sort(data,data+6,cmp);
//     for(int i=0;i<6;i++)
//     {
//         cout<<data[i]<<" ";
//     }
//     return 0;
// int main(){
//     int data[]={71,2,46,87,9,17};
//     sort(data,data+6);
//     for(int i=0;i<6;i++)
//     {
//         cout<<data[i]<<" ";
//     }
//     return 0;




    //          STACK

    // #include<stack>
    // int main(){
    //     char str[10] ="ABCDE";
    //     stack<char> s;
    //     for(int i = 0; i < strlen(str); i++)
    //         s.push(str[i]);
    //         cout<<"The reverse of the string is : ";
    //     while(!s.empty())
    //     {
    //         cout<<s.top();
    //         s.pop();
    //     }
    //     return 0;
    // }


    //postfix evaluation in c++

    // #include<stack>
    // int main(){
    //     char postfix[]={'1','2','3','*','+','4','5','*','+'},ch;
    //     stack<int> s;
    //     for(int i=0;i<9;i++)
    //     {ch=postfix[i];
    //         if(std::isdigit(ch)){s.push(ch-'0');}
    //         else{
    //            int op1=s.top();s.pop();
    //            int op2=s.top();s.pop();
    //            switch(ch){
    //             case '+':s.push(op2+op1);break;
    //             case '-':s.push(op2-op1);break;
    //             case '*':s.push(op2*op1);break;
    //             case '/':s.push(op2/op1);break;
    //            }
    //             }
    //         }
    //         cout<<"\nEVALUATION"<<" : "<<s.top();
            
    // }


//manifest constants in c++
#define two 2
#define PI 4.0*atan(1.0)
int main(){
    int r=10;
    double peri=two*PI*r;
    cout<<"The perimeter of the circle is : "<<peri;


}
    