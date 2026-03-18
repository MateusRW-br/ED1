#include <iostream>
#include <iomanip>
using namespace std;
// Struct antes da função que à utilizará
struct aluno{
    int matricula;
    string nome;
    float nota;
};

int main(){
    aluno Matthew, Enhique; //Declarando a variável do tipo aluno
    // Inserindo dados na variável Matthew do tipo aluno
    //   Matthew.matricula = 207720;
    //   Matthew.nome = "Matthew Hockey Valer";
    //   Matthew.nota = 9.9;
    
    Enhique = {1965,"JK",10};
    
    // Exibindo os dados
    cout << "Nombre: " << Matthew.nome << endl;
    cout << "Maticula: " << Matthew.matricula << endl; 
    cout << "Note: " << Matthew.nota << endl;



    return 0;
}