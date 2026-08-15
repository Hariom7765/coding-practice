// #include<iostream>
// using namespace std;
//     int fact(int x){
//     int f=1;
//     for (int i = 1; i <= x; i++)
//     {
//         f *=i;
//     }
//     return f;
// }
// int ncr(int n,int r){
//     int a = fact(n);
//     int b = fact(r);
//     int c = fact(n-r);
//     return a/(b*c);
// }
// int main(){
//     int n;
//     cout<<"enter the value of n: ";
//     cin>>n;
//     for(int a=0;a<=n;a++){
//         for(int b=0;b<=n-a+1;b++){
//             cout<<" ";
//         }
//     for(int i=0;i<=n;i++){
//         for(int j=0;j<=i;j++){
//             cout<<ncr(i,j)<<" ";
//         }
//         cout<<endl;
//         }
//     }
// }
#include <iostream>
using namespace std;

int fact(int x)
{
    int f = 1;
    for (int i = 1; i <= x; i++)
    {
        f *= i;
    }
    return f;
}

int ncr(int n, int r)
{
    return fact(n) / (fact(r) * fact(n - r));
}

int main()
{
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j < n - i; j++)
        {
            cout << " ";
        }

        for (int j = 0; j <= i; j++)
        {
            cout << ncr(i, j) << " ";
        }

        cout << endl;
    }

    return 0;
}
