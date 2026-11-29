#ifndef CONTA_CORRENTE_H
#define CONTA_CORRENTE_H
#include "conta.h"

class ContaCorrente : public Conta{
private:
    double limiteChequeEspecial;
public:
    ContaCorrente(std::string n, std::string t, double s, double l):
        Conta(n, t, s), limiteChequeEspecial(l){}

    bool sacar(double valor) override;
    void exibirDados() const override;
};

#endif
