#include <iostream>
using namespace std;


int main(){
    int *p = new int;
    cout << p << " " << *p << endl;
    *p = 0;
    cout << p << " " << *p << endl;

    delete p;
    int a = 5;
    int *p1 = &a;
    int *p2 = new int;
    *p2 = 35;
    p2 = p1;

    cout << a << " " << *p1 << " " << p2 << endl;
    delete p;
    return 0;
}