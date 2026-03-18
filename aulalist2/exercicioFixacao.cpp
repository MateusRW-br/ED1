/*Crie um programa em C++ que permite o gerenciamento de uma lista de compras no
supermercado. Cada item na lista terá um nome, quantidade e a marca. O programa deve
ter as seguintes funcionalidades:
1. Adicionar um item à lista.
2. Remover um item à lista.
3. Listar todos os itens.
4. Sair do programa.
Utilize a estrutura de dados std::list para armazenar as mercadorias.*/

#include <iostream>
#include <list>
using namespace std;
struct itens
{
    string nome;
    int qnt;
    string marca;
};

int main(){
    list<itens> market;
    int opcao;
    itens aux;
    string nomeR;
while (opcao != 4)
{
    cout << "1. Adicionar um item à lista." << endl << "2. Remover um item à lista." << endl << "3. Listar todos os itens.";
    cout << endl << "4. Sair do programa.";
    cout << endl << "\nOpção: ";

    
    cin >> opcao;
    switch (opcao){
        case 1:
        cout << "Nome do item: ";
        cin >> aux.nome;
        cout << "Quantidade do item: ";
        cin >> aux.qnt;
        cout << "Marca do item: ";
        cin >> aux.marca;
        market.push_back(aux);
        break;
        case 2:
        if (market.empty())
        {
            cout << "Lista vazia!" << endl;
            break;
        }
        
        cout << "Digite o nome do item que deseja remover: ";
        cin >> nomeR;
        for (auto item = market.begin(); item != market.end(); item++)
        {   
            if (item->nome == nomeR)
            {
                market.erase(item);
                cout << "Item removido\n " << endl;
            } else {cout << "Item não encontrado!\n" << endl;}
        }
        break;
        case 3:
        for (auto item1 : market)
        {
            cout << "Nome: " << item1.nome << endl;
            cout << "Quantidade: " << item1.qnt << endl;
            cout << "Marca: " << item1.marca << endl << endl;
        }
        break;
        
    }
    
}
    cout << "Saindo do programa!";
    return 0;
}