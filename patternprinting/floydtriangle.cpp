#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"enter no of rows: ";
    cin>>m;
    cout<<"enter no of cplumn: ";
    cin>>n;
    int a=1;
    for (int i = 1; i <=m; i++)
    {
        for (int j = 1; j <=i; j++)
        {
            cout<<a;
            a++;
        }
        cout<<endl;
    }
    return 0;

}
