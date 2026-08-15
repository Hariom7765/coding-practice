#include <iostream>
using namespace std;
int main(){
    int food=5;
    int &bus = food;
    bus = 0;
    cout << food << endl;
}