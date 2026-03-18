#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<string> pilha1;
    stack<string> pilha2;
    do
    {
        string instrucao;
        cin >> instrucao;
        if (instrucao == "VISIT")
        {
            string help;
            cin >> help;
            pilha1.push(help);
        }
        else if (instrucao == "SHOW")
        {
            cout << pilha1.top() << endl;
        }
        else if (instrucao == "BACK" && !pilha1.empty())
        {  
            string sla;
            sla = pilha1.top();
            pilha1.pop();
            pilha2.push(sla);
        }
        else if (instrucao == "FORWARD" && !pilha2.empty())
        {
            
            string aaa;
            aaa = pilha2.top();
            pilha1.push(aaa);
        }
        if (pilha1.empty())
            {
                cout << "SEM HISTORICO" << endl;
            }
        if (pilha2.empty())
            {
                cout << "SEM HISTORICO" << endl;
            }
        
        
    } while (true);
    


    return 0;
}