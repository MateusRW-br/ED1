#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;
struct carro{
    int ano;
    string nome;
    float preco;
};
bool ordena(const carro &a1,const carro &a2){
    return (a1.preco > a2.preco) || a1.preco == a2.preco && a1.ano > a2.ano || a1.preco == a2.preco && a1.ano == a2.ano && a1.nome < a2.nome;
}
int main(){
    int N;
    cin >> N;
    carro lista[N];
    for (int i = 0; i < N; i++)
    {
        cin >> lista[i].nome >> lista[i].preco >> lista[i].ano;
    }
    sort(lista,lista+N,ordena);
    cout << endl;
    for (int j = 0; j < N; j++)
    {
        cout << lista[j].nome << " ";
        cout << lista[j].preco << " " ;
        cout << lista[j].ano << endl;
    }

    return 0;
}