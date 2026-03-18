#include <iostream>
#include <iomanip>
using namespace std;
// Struct antes da função que à utilizará
struct aluno{
    int matricula;
    string nome;
    float nota;
};
const int NA = 5; // Number of students

int main(){
    
    aluno turma[NA] ={
        {90990,"Jucelino Kubichek",10},
        {101010,"Dom Casmurro", 9},
        {1939,"Bigodinho", 1},
        {7711,"Dom Pedro IV", 4},
        {4920,"XinJin Ping", 9}
    };
    for (int i = 0; i < NA; i++)
    {
        cout << "Mat: " << turma[i].matricula << " ";
        cout << "Nome: " << turma[i].nome << " " ;
        cout << "Nota: " << turma[i].nota << endl;
    }
    
    return 0;
}