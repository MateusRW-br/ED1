#include <iostream>
using namespace std;

void foo(){
    static int  n=0; // Alocação estática -- diferente do p06
    n++;
    cout << n << endl;
}

int main(){
    foo();
    foo();
    foo();

    return 0;
}