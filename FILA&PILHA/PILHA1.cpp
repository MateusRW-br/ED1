#include <iostream>
#include <stack>
using namespace std;
int main(){
    stack<string> pilha1;
    stack<string> pilha2;
    do
    {
        string comando;
        string temp = "";
        cin >> comando;
        if (comando == "VISIT")
        {
            cin >> temp;
            pilha1.push(temp);
        }
        else if (comando == "SHOW")
        {
            if (!pilha1.empty())
            {
                cout << pilha1.top() << endl;
            }else { cout << "Nada para exibir " << endl;}
            
        }
        else if (comando == "FORWARD")
        {
            if (!pilha2.empty())
            {
                temp = pilha2.top();
                pilha1.push(temp);
                pilha2.pop();
            }else {cout << "Nada para avançar! " << endl;}

        }
        else if (comando == "BACK")
        {
            if (!pilha1.empty())
            {
                temp = pilha1.top();
                pilha2.push(temp);
                pilha1.pop();
            }else {cout << "Nada para retroceder" << endl;}
            
        }
        
    } while (true);
    




    return 0;
}