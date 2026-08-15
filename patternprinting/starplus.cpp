#include<iostream>
using namespace std;
int main(){
    // int m,n;
    // cout<<"enter no of rows: ";
    // cin>>m;
    // cout<<"enter no of cplumn: ";
    // cin>>n;
    // int a=1;
    // for (int i = 1; i <=m; i++)
    // {
    //     for (int j = 1; j <=n; j++)
    //     {
    //         if(i==3 ||j==3)
    //         {
    //             cout<<"*";
    //         }
    //         else
    //         {
    //             cout<<" ";
    //         }
    //         }
    //     cout<<endl;
    // }
    int m,n;
    cout<<"enter no of rows: ";
    cin>>m;
    int mid=m/2+1;
    for (int i = 1; i <=m; i++)
    {
        for (int j = 1; j <=m; j++)
        {
            if(i==mid || j==mid)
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
