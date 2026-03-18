#include <iostream>
using namespace std;
struct aluno{
    int matricula;
    string name;
};
int main(){
    aluno a1 = {9090, "Mathew"};
    aluno *p = &a1;
    cout << a1.name << endl; // acesso direto
    cout << p->name << endl; // nao se use p.nome e sim p->nome
    p->name = "Deivid";
    cout << p->name << endl;
    return 0;
}