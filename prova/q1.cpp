//Nome Mateus Roque Weiler
//Matricula 207720
#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;
float media(float v[], int tamanho){
    float med = 0;
    for (int i = 0; i < tamanho; i++)
    {
        med += v[i];
    }
    float medCompleta = med / tamanho;
    return medCompleta;
}
bool ordena(const float &a1,const float &a2){
    return a1 < a2;
}  
int main(){
    int N;
    cin >> N;
    int excelente = 0;
    int bom = 0;
    int melhorar = 0;
    float tempos[N];
    for (int i = 0; i < N; i++)
    {
        cin >> tempos[i];
    }
    for (float tempo : tempos)
    {
        if (tempo < 11.00)
        {
            excelente += 1;
        }else if (tempo >= 11.00 && tempo < 12.00)
        {
            bom += 1;
        }else{
            melhorar += 1;
        }      
    }
    sort(tempos, tempos+N,ordena);
    float mediaPronto = media(tempos, N);
    int atletasAbaixo = 0;
    for (float atletas : tempos)
    {
        if (atletas < mediaPronto)
        {
            atletasAbaixo += 1;
        }
        
    }
    
    cout << "Excelente: " << excelente << " atletas" << endl;
    cout << "Bom: " << bom << " atletas" << endl;
    cout << "Precisa melhorar: " << melhorar << " atletas" << endl << endl;
    cout << "Melhor tempo: " << fixed << setprecision(2) << tempos[0] << "s" << endl;
    cout << "Pior tempo: " << fixed << setprecision(2) << tempos[N - 1] << "s" << endl;
    cout << "Tempo médio: " << fixed << setprecision(2) << mediaPronto << "s" << endl;
    cout << "Atletas abaixo da média: " << atletasAbaixo << endl;





    return 0;
}