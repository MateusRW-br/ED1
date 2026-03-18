#include <iostream>
#include <list>
#include <algorithm>
using namespace std;
int main(){
    list<double> numeros;
    double num;
    double maior;
    double opcao = 1;
    
    while (opcao != 0.0)
    {
        cin >> num;
        maior =num;
        opcao=num;
        if (!numeros.empty())
        {
            double conta = count(numeros.begin(), numeros.end(), num);  
            if (conta == 0)
            {
                numeros.push_back(num);
            }
            
        }else{numeros.push_back(num);}
    }
    for (double numbers : numeros)
    {
        if (numbers > maior)
        {
            maior = numbers;
        }
        
    }
    
    cout << "Tamanho: " << numeros.size() << endl;
    cout << "Maior valor: " << maior << endl;
    cout << "Valores: ";
    for (double cada : numeros)
    {
        cout << cada << " ";
    }
    cout << "\nReverso: ";
    for (auto i = numeros.rbegin(); i!=numeros.rend(); i++)
    {
        cout << *i << " ";
    }
    cout << endl;



    return 0;
}