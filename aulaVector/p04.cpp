#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    vector<string> v;
    string letter;
    cout << "Type a char to know if it is in vector!\n";
    cin >> letter;
    char yesorno;
    string replac;
    v.push_back("A");
    v.push_back("B");
    v.push_back("C");
    v.push_back("D");
    v.push_back("E");
    // Funcao find, retorta primeira ocorrencia
    auto it = find(v.begin(),v.end(), letter);
    if (it == v.end())
    {
        cout << letter << " is not found in vector!\n";
    }
    else 
    { cout << letter << " is contained in vector!\n";
      cout << "Do you want to replace it? (y/n)!\n";
      cin >> yesorno;
      if (yesorno == 'y')
      {
        cout << "For what char you want to replace " << letter << " with?\n";
        cin >> replac;
        replace(v.begin(),v.end(),letter,replac);
      }else {cout << "Ending system!\n";}
      
    }
    cout << "Showing current vector!\n";
    for (auto sla : v)
    {
        cout << sla << endl;
    }
    v.clear();

    return 0;
}