#include <stdio.h>
#include <iostream>
using namespace std;
int main() {
    
    double num1;
    double num2;
    double num3;
    double media;
    cout << "Numero 1: ";
    cin >> num1;
    cout << "Numero 2: ";
    cin >> num2;
    cout << "Numero 3 : ";
    cin >> num3;
    media = ((num1 * 2) + (num2 * 3) + (num3 * 5))/10;
    cout << "MEDIA = " << media << endl;
    return 0;
}