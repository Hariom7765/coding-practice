#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"enter no of rows: ";
    cin>>m;
    for (int i = 1; i <=m; i++)
    {
        for (int j = 1; j <=m; j++)
        {
            if( i==1 || j==1)
            {
                cout<<"*";
            }
            else if(i==m || j==m)
            {
                cout<<"*";
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
    return 0;

}
