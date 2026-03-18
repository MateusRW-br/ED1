//Nome Mateus Roque Weiler
//Matricula 207720
#include <iostream>
#include <algorithm>
using namespace std;
struct times{
    string nome;
    int pontos;
    int vitorias;
    int gols;
    int defesas;
    
};
bool ordena(const times &a1,const times &a2){
    return a1.pontos > a2.pontos || a1.pontos == a2.pontos && a1.vitorias > a2.vitorias || 
    a1.pontos == a2.pontos && a1.vitorias == a2.vitorias && a1.gols * a1.defesas > a2.gols * a2.defesas ||
    a1.pontos == a2.pontos && a1.vitorias == a2.vitorias && a1.gols * a1.defesas == a2.gols * a2.defesas
    && a1.nome < a2.nome;
}  
int main(){
    int N;
    cin >> N;
    times lista[N];
    for (int i = 0; i < N; i++)
    {
        cin >> lista[i].nome >> lista[i].pontos >> lista[i].vitorias >> lista[i].gols >> lista[i].defesas;
    }
    sort(lista, lista+N,ordena);
    for (int j = 0; j < N; j++)
    {
        cout << lista[j].nome << " ";
        cout << lista[j].pontos << " " ;
        cout << lista[j].vitorias << " ";
        cout << lista[j].gols * lista[j].defesas << endl;
    }
    return 0;
}
