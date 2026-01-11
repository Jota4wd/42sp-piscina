# Rush 00 - The box

Este projeto consiste em criar um programa que exibe retângulos de diferentes tamanhos na tela, utilizando caracteres específicos para bordas, cantos e preenchimento. Cada variação do projeto (Rush 00 a 04) utiliza um conjunto diferente de caracteres para formar o desenho.


## 📐 Exemplos de Rush

### Rush 00
```
o-o
| |
o-o
```
### Rush 01
```
/*\
* *
\*/
```
### Rush 02
```
ABA
B B
CBC
```
### Rush 03
```
ABC
B B
ABC
```
### Rush 04
```
ABC
B B
CBA
```
## 📋 Objetivo

Escrever uma função chamada `rush` que recebe duas variáveis inteiras, `x` (largura) e `y` (altura), e exibe o retângulo correspondente no terminal.

## 🛠️ Estrutura do Projeto

O repositório está organizado com os seguintes arquivos mandatórios:

* **`main.c`**: Arquivo contendo a função principal para testar o código.
* **`ft_putchar.c`**: Contém a função responsável por exibir um caractere por vez utilizando a função `write`.
* **`rush0X.c`**: Contém a lógica de construção do retângulo (onde `0X` representa a versão do Rush).

## 🚀 Como Compilar e Executar

Para compilar o projeto, utilize o compilador `cc` com as flags de erro padrão da 42:
```bash
cc -Wall -Wextra -Werror main.c ft_putchar.c rush00.c -o rush
```

Para executar e ver o retângulo (exemplo para largura 5 e altura 3):
```bash
./rush
```

## 🧠 Conceitos Adquiridos

* **Lógica de Programação**: Uso de loops aninhados (`while`) para percorrer coordenadas X e Y.
* **Saída Padrão**: Manipulação da função `write` para exibição de dados no terminal.
* **Modularização**: Divisão do código em diferentes arquivos e funções.
* **Trabalho em Equipe**: Desenvolvimento colaborativo e compartilhamento de conhecimento técnico.

## 📝 Notas

- O projeto deve seguir a Norminette da 42
- Não é permitido usar funções da biblioteca padrão além de `write`
- O código deve compilar sem warnings com as flags `-Wall -Wextra -Werror`
- Atenção: siga a estrutura de diretórios exigida pelo projeto

---

**Projeto desenvolvido como parte da Piscina C da 42** 🏊‍♂️
