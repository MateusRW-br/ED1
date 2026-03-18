#include <stdio.h>
#include <iostream>
using namespace std;
int main(){
    int A;
    int B;
    int C;
    int D;
    int diff;
    cout << "A: ";
    cin >> A;
    cout << "B: ";
    cin >> B;
    cout << "C: ";
    cin >> C;
    cout << "D: ";
    cin >> D;
    diff = (A * B - C * D);
    cout << "DIFERENCA =" << diff << endl;

    return 0;
}