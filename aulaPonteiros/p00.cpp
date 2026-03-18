#include <iostream>

using namespace std;

int main(){
    int a = 10;
    int *point; // ponteiro q apontara um int, * define ponteiros
    point = &a;
    cout << point << endl; // endereco de memoria
    cout << *point << endl; // valor dentro do endereco
    a = 20;
    cout << *point << endl;
    int b = *point/4;
    cout << b << endl;    
    return 0;
}