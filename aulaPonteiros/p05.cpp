// Ponteiros com vetores
#include <iostream>
using namespace std;
int main(){
    int vet[4] = {3, 5 ,6 ,7};
    cout << vet << endl; // o nome do array e o endereco do primeiro elemento
    int *p = vet;
    cout << p << " " << *p << endl; // acessa 1st endereca do memoria
    p++;
    cout << p << " " << *p << endl;
    return 0;
}