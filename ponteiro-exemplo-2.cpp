#include <iostream>
using namespace std;

void parametroPorValor(int x) {
    x = x + 10;
    cout << "[Função parametroPorValor] x = " << x << endl << endl;
}

void parametroPorReferencia(int &x) {
    x = x + 20;
    cout << "[Função parametroPorReferencia] x = " << x << endl << endl;
}

void parametroPorPonteiro(int *x) {
    *x = *x + 30;
    cout << "[Função parametroPorPonteiro] x = " << *x << endl << endl;
}

int main() {
    int numero = 10;

    cout << "Valor inicial: " << numero << endl << endl;
    cout << "Endereço de memória onde está o número:: " << &numero << endl << endl;

    parametroPorValor(numero);
    cout << "Pós chamada parametroPorValor [Função main]: " << numero << endl << endl;

    parametroPorReferencia(numero);
    cout << "Pós chamada parametroPorReferencia [Função main]: " << numero << endl << endl;

    parametroPorPonteiro(&numero);
    cout << "Pós chamada parametroPorPonteiro [Função main]: " << numero << endl << endl;

    return 0;
}
