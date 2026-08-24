# ✖️ Produtório (Fatorial)

---

### Sobre o Projeto

Este projeto foi desenvolvido como uma prática de algoritmos iterativos e gerenciamento de tipos de dados na linguagem C. O foco principal foi implementar o cálculo de um produtório (que, neste formato, atua como o cálculo de um Fatorial) e demonstrar a compreensão sobre como a máquina aloca e gerencia a memória para operações matemáticas de crescimento rápido.

### Sobre o Sistema

O programa é uma aplicação interativa de terminal que solicita ao usuário um limite numérico $n$. Em seguida, ele utiliza um laço de repetição `for` para calcular o produto acumulado de todos os números no intervalo de 1 até $n$ (ou seja, $1 \times 2 \times 3 \dots \times n$).

O grande diferencial técnico deste script está na arquitetura da variável acumuladora. Como cálculos de produtório crescem exponencialmente, variáveis do tipo `int` comum sofreriam *overflow* (estouro do limite numérico que a memória suporta) muito rápido. Para contornar isso, o sistema utiliza o tipo primitivo `long long`, expandindo a capacidade de armazenamento da variável e garantindo que o programa suporte e exiba corretamente o resultado de números muito maiores através do formatador `%lld`.

### Funcionalidades

⚙️ **Processamento e Gerenciamento de Dados**
* Interatividade no console para capturar o valor desejado pelo usuário (`scanf`).
* Cálculo iterativo contínuo de multiplicações sucessivas.
* Prevenção de *integer overflow* através da tipagem avançada de 64-bits (`long long`).

### Tecnologias Utilizadas

* C
