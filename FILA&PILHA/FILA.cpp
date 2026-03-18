#include <iostream>
#include <queue>
using namespace std;
int main(){
    cout << "Informe seu primeiro nome e use P(Prioridades) ou N(Normal) para a especificação do atendimento" << endl;
    cout << "Quando um atendente estiver disponivel digite 'atendente' para chamar o próximo cliente da fila" << endl;
    queue<string> prior;
    queue<string> normal;
    string temp;
    char PN;
    do
    {
        cin >> temp;
        if (temp != "atendente")
        {
            cin >> PN;
            if (PN == 'P')
            {
                prior.push(temp);
            }else {normal.push(temp);}
        }else {
        
            if (temp == "atendente")
            {
                if (!prior.empty())
                {
                    cout << "Próximo: " << prior.front() << endl;
                    prior.pop();
                }else if (!normal.empty())
                {
                    cout << "Próximo: " << normal.front() << endl;
                    normal.pop();
                }else {cout << "Não há clientes na fila" << endl;}
                
                
            }
        }
    } while (true);
    
    return 0;
}