#include <iostream>
#include <stdio.h>
#include <iomanip>
using namespace std;
int main(){
    double litrosCombustivel;
    double distancia;
    int horas;
    int velocidade;
    int porLitro = 12;
    cout << "Digite a quantidade de horas da viagem: ";
    cin >> horas;
    cout << "Digite a velocidade média da viagem(km/h): ";
    cin >> velocidade;
    distancia = velocidade * horas;
    litrosCombustivel = distancia / porLitro;
    cout << fixed << setprecision(3) << litrosCombustivel << endl;
    return 0;
}