#include "contaCorrente.h"
#include <iostream>
using namespace std;

bool ContaCorrente::sacar(double valor){
    if(valor>0 && valor<=saldo + limiteChequeEspecial){
        saldo-=valor;
        historicoOperacoes.push_back("Saque de R$"+ to_string(valor));
        cout << "Saque de R$"<<valor<< " realizado!\n";
        return true;
    }else{
        cout << "Saque nao permitido.\n";
        return false;
    }
}

void ContaCorrente::exibirDados()const {
    cout << "=====CONTA CORRENTE=====\n";
    Conta::exibirDados();
    cout<< "Limite de Cheque Especial: " << limiteChequeEspecial << "\n";
}

