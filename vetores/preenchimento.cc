#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    int vet[10];
    cin >> vet[0];
    for (int i = 1; i < 10; i++)
    {
        int num = vet[i - 1] * 2;
        vet[i] = num;
    }
    int cnt = 0;
    for (int number : vet)
    {
        
        cout << "N[" << cnt << "] = " << number << endl;
        cnt++;
    }
    



    return 0;
}