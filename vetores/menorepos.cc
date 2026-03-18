#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    int N;
    int position;
    cin >> N;
    int vet[N];
    for (int i = 0; i < N; i++)
    {
        cin >> vet[i];
    }
    int cnt = 0;
    int menorNum = vet[0];
    for (int number : vet)
    {
        if (number < menorNum)
        {
            menorNum = number;
            position = cnt;
            cnt += 1;
        }else{cnt += 1;}
        
    }
    cout << "Menor valor: " << menorNum << endl;
    cout << "Posicao: " << position << endl;
    
    return 0;
}