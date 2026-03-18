#include <iostream>
#include <algorithm>

using namespace std;

bool ordena(double a, double b){
    return a > b;
}

int main(){
    const int N = 5;
    double v[N] = {9.5,8.1,1.4,4.3,5.4};
    sort(v,v+N,ordena);
    for (int i = 0; i < N; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}