# sistema_caixa_eletronico

Sistema de caixa eletrônico em C++ desenvolvido com Programação Orientada a Objetos, usando herança, classes abstratas e polimorfismo. O programa permite cadastrar contas (corrente e poupança), depositar, sacar, consultar saldo e aplicar juros na poupança, tudo por um menu interativo no terminal. Além disso, ele registra o histórico de operações efetuadas em um vetor.

## Funcionalidades

| Opção | Ação |
|---|---|
| 1 | Cadastrar conta corrente |
| 2 | Cadastrar conta poupança |
| 3 | Depositar |
| 4 | Sacar |
| 5 | Consultar saldo |
| 6 | Aplicar juros (somente poupança) |
| 7 | Exibir dados da conta |
| 0 | Sair |

## Diagrama de Classes

```mermaid
classDiagram
    class Conta {
        <<abstract>>
        #string numero
        #string titular
        #double saldo
        #vector~string~ historicoOperacoes
        +depositar(double valor) void
        +sacar(double valor)* bool
        +consultarSaldo() double
        +exibirDados() void
        +getNumero() string
    }

    class ContaCorrente {
        -double limiteChequeEspecial
        +sacar(double valor) bool
        +exibirDados() void
    }

    class ContaPoupanca {
        -double taxaJuros
        +aplicarJuros() void
        +sacar(double valor) bool
        +exibirDados() void
    }

    Conta <|-- ContaCorrente
    Conta <|-- ContaPoupanca
```

## Conceitos de POO aplicados

- **Classe abstrata:** `Conta` não pode ser instanciada, pois `sacar()` é um método virtual puro.
- **Herança:** `ContaCorrente` e `ContaPoupanca` herdam atributos e métodos de `Conta`.
- **Polimorfismo:** as contas ficam em um `vector<Conta*>`, e cada tipo executa a sua própria versão de `sacar()` e `exibirDados()`.
- **Destrutor virtual:** garante a destruição correta dos objetos por ponteiros da classe base.
- **`dynamic_cast`:** aplica juros somente em contas poupança.

DESENVOLVIDO POR JOÃO HENRIQUE SANTOS PEREIRA DO 2º SEMESTRE DE CIÊNCIA DA COMPUTAÇÃO - IFCE TIANGUÁ
