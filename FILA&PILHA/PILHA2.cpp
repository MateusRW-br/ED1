#include <iostream>
#include <stack>
using namespace std;

int main() {
    string s;
    int leftP, leftB, leftC;
    int rightP, rightB, rightC;
    leftB = leftP = leftC = rightP = rightB = rightC = 0;
    stack<char> pilha;
    getline(cin, s);
    for (char c : s) {
        switch (c) {
            case '(':
                leftP++;
                pilha.push(c);
                break;
            case ')':
                rightP++;
                if (!pilha.empty() && pilha.top() == '(') {
                    pilha.pop();
                } else {
                    pilha.push(c); 
                }
                break;
            case '[':
                leftB++;
                pilha.push(c);
                break;
            case ']':
                rightB++;
                if (!pilha.empty() && pilha.top() == '[') {
                    pilha.pop();
                } else {
                    pilha.push(c);
                }
                break;
            case '{':
                leftC++;
                pilha.push(c);
                break;
            case '}':
                rightC++;
                if (!pilha.empty() && pilha.top() == '{') {
                    pilha.pop();
                } else {
                    pilha.push(c);
                }
                break;
        }
    }
    if (leftP == rightP && leftB == rightB && leftC == rightC && pilha.empty()) {
        cout << "Bem formada" << endl;
    } else {
        cout << "Mal formada" << endl;
    }

    return 0;
}
