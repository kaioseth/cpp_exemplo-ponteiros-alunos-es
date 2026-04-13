#include <iostream>
using namespace std;

int main() {
    int idade = 31;
    int* ponteiro = &idade;

    cout << "Valor da variável idade: " << idade << endl;
    cout << "Endereço de memória onde está armazenada a idade: " << (void*)&idade << endl;
    cout << "Valor da variável de ponteiro (endereço variável idade): " << (void*)ponteiro << endl;
    cout << "Valor apontado por ponteiro: " << *ponteiro << endl;

    *ponteiro = 99;
    cout << "Novo valor da variável idade (após *ponteiro = 99): " << idade << endl;

    return 0;
}
