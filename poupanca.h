#ifndef POUPANCA_H
#define POUPANCA_H
#include "conta.h"

class Poupanca : public Conta {
private:
    double taxaJuros;

public:
    Poupanca(std::string n, std::string t, double s, double taxa):
        Conta(n, t, s), taxaJuros(taxa){}

    void aplicarJuros();
    bool sacar(double valor) override;
    void exibirDados() const override;
};

#endif
