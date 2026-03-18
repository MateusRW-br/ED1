#include <stdio.h>
#include <iostream>
#include <iomanip>
using namespace std;
int main() {
 
    double raio;
    cin >> raio;
    double raiocubo = (raio * raio * raio);
    double valor = (4.0/3) * 3.14159 * raiocubo;
    cout << "VOLUME = " << fixed << setprecision(3) << valor << endl;
    return 0;
}