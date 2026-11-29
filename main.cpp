#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include "conta.h"
#include "contaCorrente.h"
#include "poupanca.h"
using namespace std;

Conta* buscarConta(const vector<Conta*>& contas, const string& numero){
    for(Conta* c : contas){
        if(c->getNumero()== numero){
            return c;
        }
    }
    return nullptr;
}

void exibirMenu(){
    cout << "\n===== CAIXA ELETRONICO =====\n";
    cout << "1 - Cadastrar conta corrente\n";
    cout << "2 - Cadastrar conta poupanca\n";
    cout << "3 - Depositar\n";
    cout << "4 - Sacar\n";
    cout << "5 - Consultar saldo\n";
    cout << "6 - Aplicar juros (poupanca)\n";
    cout << "7 - Exibir dados da conta\n";
    cout << "0 - Sair\n";
    cout << "Opcao: ";
}

int main(){
    vector<Conta*> contas;
    int opcao;

    cout << fixed << setprecision(2);

    do{
        exibirMenu();
        cin >> opcao;

        string numero, titular;
        double valor;
        Conta* conta = nullptr;

        switch(opcao){
        case 1: {
            double limite;
            cout << "Numero da conta: ";
            cin >> numero;
            if (buscarConta(contas, numero) != nullptr) {
                cout << "Ja existe uma conta com esse numero.\n";
                break;
            }
            cin.ignore();
            cout << "Titular: ";
            getline(cin, titular);
            cout << "Saldo inicial: ";
            cin >> valor;
            cout << "Limite de Cheque Especial: ";
            cin >> limite;
            contas.push_back(new ContaCorrente(numero, titular, valor, limite));
            cout << "Conta Corrente Cadastrada!\n";
            break;
        }

        case 2: {
            double taxa;
            cout << "Numero da conta: ";
            cin >> numero;
            if (buscarConta(contas, numero) != nullptr) {
                cout << "Ja existe uma conta com esse numero.\n";
                break;
            }
            cin.ignore();
            cout << "Titular: ";
            getline(cin, titular);
            cout << "Saldo inicial: ";
            cin >> valor;
            cout << "Taxa de juros (%): ";
            cin >> taxa;
            contas.push_back(new Poupanca(numero, titular, valor, taxa/100));
            cout << "Conta Poupanca Cadastrada!\n";
            break;
        }

        case 3:
            cout << "Informe o numero da conta: ";
            cin >> numero;

            conta = buscarConta(contas, numero);
            if(conta == nullptr){
                cout << "Conta nao encontrada.\n";
            }else{
                cout << "Informe o valor do deposito: R$";
                cin >> valor;
                conta->depositar(valor);
            }
            break;

        case 4:
            cout << "Informe o numero da conta: ";
            cin >> numero;
            conta = buscarConta(contas, numero);
            if (conta == nullptr) {
                cout << "Conta nao encontrada.\n";
            } else {
                cout << "Valor do saque: ";
                cin >> valor;
                conta->sacar(valor);
            }
            break;

        case 5:
            cout << "Informe o numero da conta: ";
            cin >> numero;
            conta = buscarConta(contas, numero);
            if (conta == nullptr) {
                cout << "Conta nao encontrada.\n";
            } else {
                cout << "Saldo: R$" << conta->consultarSaldo() << "\n";
            }
            break;

        case 6:
            cout << "Informe o numero da conta: ";
            cin >> numero;
            conta = buscarConta(contas, numero);
            if (conta == nullptr) {
                cout << "Conta nao encontrada.\n";
            } else {
                Poupanca* p = dynamic_cast<Poupanca*>(conta);
                if(p!=nullptr){
                    p->aplicarJuros();
                }else{
                    cout << "Juros so se aplicam a conta poupança.\n";
                }
            }
            break;

        case 7:
            cout << "Informe o numero da conta: ";
            cin >> numero;
            conta = buscarConta(contas, numero);
            if (conta == nullptr) {
                cout << "Conta nao encontrada.\n";
            } else {
                conta->exibirDados();
            }
            break;

        case 0:
            cout << "Encerrando...\n";
            break;

        default:
            cout << "Opcao invalida.\n";
        }
    }while(opcao!=0);

    for(Conta* c : contas){
        delete c;
    }

    return 0;
}

