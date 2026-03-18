#include <iostream>
#include <iomanip>
#include <stdio.h>
#include <list>
using namespace std;
int main(){
    int N;
    int X;
    int Y;
    int test;
    cout << "";
    cin >> N;
    list<int> impares;
    for (int i = 0; i < N; i++)
    {
        cout << "";
        cin >> X >> Y;
    }
    if (X > Y) {
        test = X;
        X = Y;
        Y = test;
        }

        int soma = 0;
        for (int a = X + 1; a < Y; a++)
        {
            if (a % 2 != 0)
            {
                soma += a;
            }
            
        }
        impares.push_back(soma);
        
    for (int soma : impares)
    {
        cout << soma << endl;
    }
    
    return 0;
}