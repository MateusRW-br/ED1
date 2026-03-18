#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    double vet[100];
    for (int i = 0; i < 100; i++)
    {
        cin >> vet[i];
    }
    int cnt = 0;
    for (double number : vet)
    {
        if (number <= 10)
        {
            cout << "A[" << cnt << "] = " << fixed << setprecision(1) << number << endl;
            cnt += 1;
        }else{cnt += 1;}
        
    }
    return 0;
}