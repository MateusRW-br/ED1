#include <iostream>
#include <list>
#include <iomanip>
using namespace std;
int main(){
    int coluna;
    char operacao;
    cin >> coluna;
    cin >> operacao;
    float numeros[12];
    float vet[12][12];
    float soma = 0;
    for (int i = 0; i < 12; i++)
    {
        for (int k = 0; k < 12; k++)
        {
            cin >> vet[i][k]; 
        }
    }
    for (int j = 0; j < 12; j++)
    {
        numeros[j] = vet[j][coluna];
    }
    for (float numbers : numeros)
    {
        soma += numbers;
    }
    if (operacao == 'S')
    {
        cout << fixed << setprecision(1) << soma << endl;        
    }
    else{
        float media = soma / 12;
        cout << fixed << setprecision(1) << media << endl;
    }
    


    return 0;
}