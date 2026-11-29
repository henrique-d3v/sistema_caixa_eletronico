#ifndef CONTA_H
#define CONTA_H
#include <string>
#include <vector>

class Conta{
protected:
    std::string numero, titular;
    double saldo;
    std::vector<std::string> historicoOperacoes;

public:
    Conta(std::string n, std::string t, double s)
        : numero(n), titular(t), saldo(s){}

    virtual ~Conta() {}

    void depositar(double valor);
    virtual bool sacar(double valor) = 0;
    double consultarSaldo() const;
    virtual void exibirDados() const;

    std::string getNumero() const {return numero;}
};

#endif
