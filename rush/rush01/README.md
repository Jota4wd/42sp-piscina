# Rush 01 - SkyScrapers

Bem-vindo projeto **Rush 01** da Piscina 42!

solução para o famoso desafio dos "Arranha-céus" (SkyScrapers), onde precisamos posicionar caixas de alturas 1 a 4 em um grid 4x4, respeitando as regras de visibilidade de todos os lados (cima, baixo, esquerda, direita).

## 🧠 A Abordagem: Backtracking

Para resolver esse problema, optei por utilizar um algoritmo de **Backtracking**.

Basicamente, o programa funciona assim:
1.  Ele percorre o tabuleiro célula por célula.
2.  Tenta colocar um número (1 a 4) em uma posição vazia.
3.  Verifica na hora se esse número é válido (não repete na linha/coluna e não quebra as regras de visão).
4.  Se for válido, ele avança para a próxima célula (recursividade).
5.  Se chegar em um ponto onde nenhum número funciona, ele **volta atrás** (daí o nome *backtracking*), apaga o último número colocado e tenta outra opção.

Essa abordagem garante que sempre encontraremos a primeira solução válida possível, ou informaremos "Error" se não houver solução.

## 📂 Estrutura do Projeto

Organizei o código de forma modular e estrita, seguindo a Norminette:

-   `src/`: Contém todo o código fonte (`.c`).
-   `includes/`: Contém os headers (`.h`).
-   `Makefile`: Automação da compilação.

## 🚀 Como Usar

Para compilar a versão **padrão** (que segue estritamente o PDF, com saída numérica simples):

```bash
make
./rush-01 "4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2"
```

Saída:
```
1 2 3 4
2 3 4 1
3 4 1 2
4 1 2 3
```

## ✨ Bônus Oculto: A "Representação Artística"

Como o PDF mostra uma grade desenhada nos anexos ("representação artística"), eu quis trazer isso para o código sem quebrar a regra da saída padrão.

Se você quiser ver o resultado com bordas e os números das visões ao redor (igualzinho ao anexo do PDF), use o comando:

```bash
make bonus
./rush-01 "4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2"
```

Saída com **make bonus**:
```
_|4|3|2|1|_
4|1|2|3|4|1
3|2|3|4|1|2
2|3|4|1|2|2
1|4|1|2|3|2
_|1|2|2|2|_
```

⚠️ **Importante**: O `make` normal gera a saída limpa obrigatória. O `make bonus` é apenas um extra visual.

---
*Feito com muito café e loops recursivos.*
