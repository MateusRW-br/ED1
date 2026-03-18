#include <iostream>
#include <list>
#include <iomanip>
#include <list>
using namespace std;
int main(){
    char operacao;
    cin >> operacao;
    list<float> numeros;
    float vet[12][12];
    float soma = 0;
    for (int i = 0; i < 12; i++)
    {
        for (int k = 0; k < 12; k++)
        {
            cin >> vet[i][k]; 
        }
    }
    for (int j = 1; j < 11; j++)
    {
        numeros.push_back(vet[j][11]);
    }
    for (int k = 2; k < 10; k++)
    {
        numeros.push_back(vet[k][10]);
    }
    for (int h = 3; h < 9; h++)
    {
        numeros.push_back(vet[h][9]);
    }
    for (int g = 4; g < 8; g++)
    {
        numeros.push_back(vet[g][8]);
    }
    for (int f = 5; f < 7; f++)
    {
        numeros.push_back(vet[f][7]);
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
        float media = soma / 30;
        cout << fixed << setprecision(1) << media << endl;
    }
    

    
    
    return 0;
}