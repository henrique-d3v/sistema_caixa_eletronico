#include "conta.h"
#include <iostream>
using namespace std;

void Conta::depositar(double valor){
    if(valor>0){
        saldo+=valor;
        historicoOperacoes.push_back("Depósito de R$"+ to_string(valor));
        cout << "Deposito de R$"<< valor << " realizado!.\n";
    }else{
        cout << "Valor invalido.\n";
    }
}

double Conta::consultarSaldo() const{
    return saldo;
}

void Conta::exibirDados() const{
    cout << "Numero: " << numero << "\n";
    cout << "Titular: " << titular << "\n";
    cout << "Saldo: R$" << saldo << "\n";
}
