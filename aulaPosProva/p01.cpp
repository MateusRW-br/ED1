// Primeiro exemplo utilizando a estrutura de dados PILHA.
#include <iostream>
#include <stack> // Inclui a biblioteca para o uso da STD::STACK (PILHA).
using namespace std;

int main(){
    stack<string> pilha;
    cout << "Tamanho: " << pilha.size() << endl;
    pilha.push("Adelaide");
    pilha.push("Bartolomeu");
    pilha.push("Carlota");
    pilha.push("Damelia");
    cout << "Tamanho: " << pilha.size() << endl;
    cout << "Topo: " << pilha.top() << endl;
    do
    {
        cout << "Tamanho : " << pilha.size() << endl;
        cout << "Topo : " << pilha.top() << endl;
        pilha.pop();
    } while (!pilha.empty());
    // Executa enquanta a pilha não estiver empty.
    
    return 0;
}