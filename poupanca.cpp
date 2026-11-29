#include "poupanca.h"
#include <iostream>
using namespace std;

void Poupanca::aplicarJuros(){
    double rend = saldo * taxaJuros;
    saldo += rend;
    historicoOperacoes.push_back("Juros de R$" + to_string(rend));
    cout << "Juros de R$" << rend << " aplicados!\n";
}

bool Poupanca::sacar(double valor){
    if(valor>0 && valor<=saldo){
        saldo-=valor;
        historicoOperacoes.push_back("Saque de R$"+ to_string(valor));
        cout << "Saque de R$" << valor << " realizado!\n";
        return true;
    }else{
        cout << "Saque nao permitido.\n";
        return false;
    }
}

void Poupanca::exibirDados() const {
    cout << "=====CONTA POUPANCA=====\n";
    Conta::exibirDados();
    cout << "Taxa de juros: " << taxaJuros * 100 << "%\n";
}
