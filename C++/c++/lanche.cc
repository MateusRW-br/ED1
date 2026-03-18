#include <iomanip>
#include <iostream>
#include <stdio.h>
using namespace std;
int main(){
    int codigo;
    int quant;
    float total;
    cout << "Digite o código e a quantidade do item separados por um espaço: Ex(5 2): ";
    cin >> codigo;
    cin >> quant;
    if(codigo == 1){
        total = quant * 4;
    } else if (codigo == 2){
        total = quant * 4.5;
    }else if (codigo == 3){
        total = quant * 5;
    }else if (codigo == 4){
        total = quant * 2;
    }else if (codigo == 5){
        total = quant * 1.5;
    }else{cout << "Item não se encontra na tabela";};

    cout << "Total: R$ " << fixed << setprecision(2) << total << endl;
    
    return 0;
}