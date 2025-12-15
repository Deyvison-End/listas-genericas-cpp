#include <iostream>
#include "lista.h"
using namespace std;

struct tarefa {
    string nome;
    bool feita;

    bool operator<(const tarefa& t) const { return nome < t.nome; }
    bool operator>(const tarefa& t) const { return nome > t.nome; }
    bool operator==(const tarefa& t) const { return nome == t.nome; }
};

int main() {
    Lista<int> lista(10);

    lista.adicionar(5);
    lista.adicionar(3);
    lista.adicionar(8);

    cout << "Lista simples:" << endl;
    for (int i = 1; i <= lista.tamanho(); i++)
        cout << lista.pega(i) << " ";

    cout << endl << endl;

    ListaOrdenada<int> ordenada(10);
    ordenada.adicionar(5);
    ordenada.adicionar(3);
    ordenada.adicionar(8);

    cout << "Lista ordenada:" << endl;
    for (int i = 1; i <= ordenada.tamanho(); i++)
        cout << ordenada.pega(i) << " ";

    cout << endl;
    return 0;
}
