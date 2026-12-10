# Compilador para a Linguagem L
Compilador e Interpretador em C++ para a Linguagem L, linguagem formal de Teoria da Computação para funções computáveis baseada no livro Computability, Complexity, and Languages.


## Como executar:

Faça um programa na linguagem L e deixe salvo na pasta do projeto em txt.
O repositório já vem com 3 códigos: multiplicacao, soma e subtracao para testes.


`g++ -Wall -Wextra -std=c++17 main.cpp -o programa`

Depois você coloca seus parâmetros e o código referente.
Pode usar a flag -v para ver o código sendo processado.

No Linux:

`./programa -v 10 9 < testes/soma.txt`

No Windows:

`Get-Content testes/soma.txt | ./programa -v 10 9`

Ou assim para uma saída mais simples.

No Linux:

`./programa 10 9 < testes/soma.txt`

No Windows:

`Get-Content testes/soma.txt | ./programa 10 9`
