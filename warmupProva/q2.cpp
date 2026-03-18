#include <iostream>
#include <stack>
using namespace std;
int main(){
    stack<int> pilha;
    int comandos;
    string opcao;
    int num;
    int aux1;
    int aux2;
    cin >> comandos;
    for (int i = 0; i < comandos; i++)
    {   
        cin >> opcao;
        if (opcao == "PUSH")
        {
            cin >> num;
            pilha.push(num);
        }
        else if (opcao == "ADD")
        {
            aux1 = pilha.top();
            pilha.pop();
            aux2 = pilha.top();
            pilha.pop();
            aux1 = aux1 + aux2;
            pilha.push(aux1);
        }
        else if (opcao == "SUB")
        {
            aux1 = pilha.top();
            pilha.pop();
            aux2 = pilha.top();
            pilha.pop();
            aux1 = aux2 - aux1;
            pilha.push(aux1);
        }
        else if (opcao == "MUL")
        {
            aux1 = pilha.top();
            pilha.pop();
            aux2 = pilha.top();
            pilha.pop();
            aux1 = aux2 * aux1;
            pilha.push(aux1);   
        }
        else if (opcao == "PRINT")
        {
            aux1 = pilha.top();
            pilha.pop();
            cout << aux1 << endl;
        }
        
        
    }
    


    return 0;
}