# Guia de Estudos da Piscine 42: C00 a C13

Este documento apresenta um resumo das listas de exercícios da Piscine da 42, focando nos conceitos fundamentais que você deve aprender em cada uma delas. Serve como guia para consulta rápida e organização dos estudos.

---

## Índice

- [Shell 00](#shell-00)
  - 00 z
  - 01 testShell00.tar
  - 02 ex02.tar
  - 03 id_rsa_pub
  - 04 midLs
  - 05 git_commit.sh
  - 06 git_ignore.sh
  - 07 diff
  - 08 clean
  - 09 ft_magic

- [Shell 01](#shell-01)
  - 00 exam
  - 01 print_groups.sh
  - 03 find_sh.sh
  - 04 count_files.sh
  - 05 marvin
  - 06 skip.sh
  - 07 r_dwssap.sh
  - 08 add_chelou.sh

- [C00 - Fundamentos básicos em C](#c00---fundamentos-básicos-em-c)
  - 00 putchar
  - 01 print_alphabet
  - 02 print_reverse_alphabet
  - 03 print_numbers
  - 04 is_negative
  - 05 print_comb
  - 06 print_comb2
  - 07 putnbr
  - 08 print_combn

- [C01 - Manipulação básica de variáveis e ponteiros](#c01---manipulação-básica-de-variáveis-e-ponteiros)
  - 00 ft_ft
  - 01 ultimate_ft
  - 02 swap
  - 03 div_mod
  - 04 ultimate_div_mod
  - 05 putstr
  - 06 strlen
  - 07 rev_int_tab
  - 08 sort_in_tab

- [C02 - Funções com strings e caracteres](#c02---funções-com-strings-e-caracteres)
  - 00 strcpy
  - 01 strncpy
  - 02 is_alpha
  - 03 is_numeric
  - 04 is_lower_case
  - 05 is_uppper_case
  - 06 is_printable
  - 07 strupcase
  - 08 strlowcase
  - 09 strcapitalize
  - 10 strlcpy
  - 11 putstr_non_printable
  - 12 print_memory

- [C03 - Funções de comparação e concatenação](#c03---funções-de-comparação-e-concatenação)
  - 00 strcmp
  - 01 strncmp
  - 02 strcat
  - 03 strncat
  - 04 strstr
  - 05 strlcat

- [C04 - Conversões e saída](#c04---conversões-e-saída)
  - 00 strlen
  - 01 putstr
  - 02 putnbr
  - 03 atoi
  - 04 putnbr_base
  - 05 atoi_base

- [C05 - Recursão e algoritmos matemáticos](#c05---recursão-e-algoritmos-matemáticos)
  - 00 ite_fatorial
  - 01 rec_fatorial
  - 02 ite_power
  - 03 rec_power
  - 04 fibonacci
  - 05 sqrt
  - 06 is_prime
  - 07 find_next_prime
  - 08 damas

- [C06 - Manipulação de argumentos de linha de comando](#c06---manipulação-de-argumentos-de-linha-de-comando)
  - 00 program_name
  - 01 params
  - 02 rev_params
  - 03 sort_params

- [C07 - Alocação dinâmica e manipulação avançada de strings](#c07---alocação-dinâmica-e-manipulação-avançada-de-strings)
  - 00 strdup
  - 01 range
  - 02 ultimate_range
  - 03 strjoin
  - 04 convert_base
  - 05 split

- [C08 - Estruturas, tipos e arrays de estruturas](#c08---estruturas-tipos-e-arrays-de-estruturas)
  - 00 ft.h
  - 01 ft_boolean.h
  - 02 ft_abs.h
  - 03 ft_point.h
  - 04 ft_strs_to_tab
  - 05 ft_show_tab

- [C09 - Criação e uso de bibliotecas (libft)](#c09---criação-e-uso-de-bibliotecas-libft)
  - 00 libft
  - 01 makefile
  - 02 ft_split

- [C10 - Manipulação de arquivos e I/O](#c10---manipulação-de-arquivos-e-io)
  - 00 display_file
  - 01 cat
  - 02 tail
  - 03 hexdump

- [C11 - Funções funcionais com arrays](#c11---funções-funcionais-com-arrays)
  - 00 foreach
  - 01 map
  - 02 any
  - 03 count_if
  - 04 is_sort
  - 05 do-op
  - 06 sort_string_tab
  - 07 advance_sort_string_tab

- [C12 - Listas encadeadas](#c12---listas-encadeadas)
  - 00 create_elem
  - 01 list_push_front
  - 02 list_size
  - 03 list_last
  - 04 list_push_back
  - 05 list_push_strs
  - 06 list_clear
  - 07 list_at
  - 08 list_reverse
  - 09 list_foreach
  - 10 list_foreach_if
  - 11 list_find
  - 12 list_remove_if
  - 13 list_merge
  - 14 list_sort
  - 15 list_reverse_fun
  - 16 sorted_list_insert
  - 17 sorted_list_merge

- [C13 - Árvores binárias](#c13---árvores-binárias)
  - 00 create_node
  - 01 apply_prefix
  - 02 apply_infix
  - 03 apply_suffix
  - 04 insert_data
  - 05 search_item
  - 06 level_count
  - 07 apply_by_level

- [Rush](#rush)
  - [00 rush00](#rush-00)
  - [01 rush01](#rush-01)
  - [02 rush02](#rush-02)
  - [03 bsq](#bsq-rush-final)


---

## Shell 00

Conceitos:
- Uso básico do shell scripting
- Execução de comandos no shell
- Manipulação simples de arquivos e diretórios
- Scripts básicos para automação

---

## Shell 01

Conceitos:
- Scripts mais elaborados com argumentos
- Uso de loops e condicionais no shell
- Manipulação de arquivos e processos
- Automatização de tarefas comuns no Unix/Linux

---

## C00 - Fundamentos básicos em C

Principais conceitos:
- Função `main`, entrada e saída básica
- Uso de funções simples (ex: `putchar`)
- Controle de fluxo: loops e condicionais básicos
- Manipulação de caracteres e impressões simples

---

## C01 - Manipulação básica de variáveis e ponteiros

Conceitos:
- Manipulação de variáveis por valor e referência
- Ponteiros: definição e uso básico
- Troca de valores via ponteiros
- Arrays e iteração simples

---

## C02 - Funções com strings e caracteres

Conceitos:
- Manipulação de strings usando arrays de caracteres
- Implementação de funções comuns da libc (ex: `strcpy`, `strlen`)
- Testes de caracteres (alfa, numérico, maiúscula, minúscula)
- Manipulação de caracteres não imprimíveis

---

## C03 - Funções de comparação e concatenação

Conceitos:
- Comparação de strings (`strcmp`, `strncmp`)
- Concatenação segura de strings (`strcat`, `strncat`)
- Busca de substring (`strstr`)
- Manipulação segura de buffers (`strlcat`)

---

## C04 - Conversões e saída

Conceitos:
- Conversão entre strings e números (`atoi`)
- Impressão formatada de números
- Impressão em bases diferentes
- Controle e manipulação de saída

---

## C05 - Recursão e algoritmos matemáticos

Conceitos:
- Implementação iterativa e recursiva
- Fatorial, potência, Fibonacci
- Raiz quadrada e números primos
- Algoritmos clássicos (ex: problema das damas)

---

## C06 - Manipulação de argumentos de linha de comando

Conceitos:
- Acesso aos argumentos `argc` e `argv`
- Processamento de parâmetros passados para o programa
- Manipulação e ordenação de arrays de strings

---

## C07 - Alocação dinâmica e manipulação avançada de strings

Conceitos:
- Alocação dinâmica com `malloc` e `free`
- Manipulação avançada de strings (`strdup`, `split`, `join`)
- Controle de buffers e limites
- Manipulação segura de memória e strings

---

## C08 - Estruturas, tipos e arrays de estruturas

Conceitos:
- Definição e uso de `structs`
- Arrays de estruturas
- Tipos personalizados (typedefs)
- Implementação de funções que manipulam estruturas

---

## C09 - Criação e uso de bibliotecas (libft)

Conceitos:
- Organização do código em bibliotecas reutilizáveis
- Criação de Makefiles para automação
- Implementação e testes de funções utilitárias comuns
- Modularização do código

---

## C10 - Manipulação de arquivos e I/O

Conceitos:
- Abertura, leitura e escrita em arquivos
- Manipulação de fluxo de dados (stdin, stdout, stderr)
- Implementação de utilitários como `cat`, `tail`, `hexdump`
- Tratamento de erros em I/O

---

## C11 - Funções funcionais com arrays

Conceitos:
- Funções de ordem superior: `foreach`, `map`, `any`, `count_if`
- Manipulação de arrays usando callbacks
- Ordenação e comparação de arrays de strings
- Aplicação de funções em coleções de dados

---

## C12 - Listas encadeadas

Conceitos:
- Estrutura de listas ligadas simples (`struct s_list`)
- Criação, inserção, remoção e busca em listas
- Operações comuns: tamanho, reversão, ordenação
- Manipulação dinâmica de memória em listas

---

## C13 - Árvores binárias

Conceitos:
- Estrutura de árvore binária (`struct s_btree`)
- Criação e manipulação de nós
- Percursos em prefixo, infixo, sufixo e por nível
- Inserção, busca e manipulação de dados na árvore

---

## Rush 00

**Conceito:**
O Rush00 é o primeiro exercício da série Rush da Piscine 42, onde você deve criar uma função `rush(int x, int y)` que imprime um retângulo com bordas específicas no terminal. O objetivo principal é dominar controle de fluxo em C, especialmente loops aninhados e condicionais, além de aprender a manipular saída usando `write` (via `ft_putchar`).

**O que aprender com o Rush00:**

- Controle de fluxo: entender e aplicar loops `for` ou `while` aninhados para iterar linhas e colunas de uma matriz imaginária.
- Condições para impressão: definir corretamente qual caractere imprimir baseado na posição — cantos, bordas e interior são tratados de forma diferente.
- Manipulação de saída: uso da função `write` para imprimir caracteres no terminal, geralmente via uma função `ft_putchar` que simplifica a chamada.
- Validação de entradas: garantir que valores de `x` e `y` (largura e altura) façam sentido para evitar loops infinitos ou saídas inesperadas.
- Modularização: separar a função `ft_putchar` da função principal `rush`, promovendo organização e clareza.
- Norma 42: escrever código legível e que respeite os limites da Norminette, evitando funções muito grandes e mantendo indentação correta.
- Testes: aprender a testar o programa com diferentes valores de entrada para garantir saída correta em casos variados (ex: retângulos de 1x1, linhas únicas, colunas únicas, retângulos grandes).

---

## Rush 01

**Conceito:**
O Rush01 é um exercício clássico de backtracking baseado em um quebra-cabeça 4x4 onde você precisa posicionar caixas de alturas diferentes de 1 a 4 em uma matriz, respeitando as "pistas visuais" dadas nas bordas (valores de 1 a 4 indicando quantas caixas são visíveis de cada lado). O objetivo principal é aprender a implementar algoritmos de busca com restrições (constraints) e verificar soluções válidas com base em regras lógicas.

**O que aprender com o Rush01:**

- **Backtracking:** aprender a aplicar a técnica de tentativa e erro com retorno (backtracking) para percorrer todas as combinações possíveis até encontrar uma solução válida.

- **Validação de regras:** implementar verificações para garantir que:
  - Cada número apareça apenas uma vez por linha e por coluna (como em Sudoku).
  - A quantidade de “caixas visíveis” de cada lado esteja de acordo com as pistas fornecidas.

- **Manipulação de argumentos:** interpretar e validar argumentos passados via linha de comando (`argv[]`), incluindo verificação de quantidade e formato.

- **Estruturação de dados:** armazenar os valores do tabuleiro e das pistas em arrays bidimensionais e manipulá-los de forma eficiente.

- **Mensagens de erro:** saber quando e como retornar mensagens como `"Error\n"` de forma apropriada ao encontrar entradas inválidas ou impossíveis.

- **Saída formatada:** imprimir a matriz final respeitando o formato visual esperado (ex: com `\n` ao final de cada linha, sem espaços extras).

- **Norma 42:** manter o código limpo, modularizado e dentro dos padrões exigidos pela Norminette.

---

## Rush 02

**Conceito:**
O Rush02 é o terceiro exercício da série Rush da Piscine 42. Neste projeto, você deve criar um programa que receba como argumento um número e imprima seu valor por extenso em inglês. Para isso, o programa deve interpretar um dicionário (`numbers.dict`) contendo pares de chave/valor (ex: `42 : forty two`) e fazer a conversão corretamente.

**O que aprender com o Rush02:**

- Leitura de arquivos com `open`, `read` e `close` para interpretar os dados do dicionário.
- Extração e limpeza de strings do dicionário, normalizando espaços e separando chaves/valores.
- Conversão de números para string: decompor o número por casas e compor sua forma escrita (milhares, centenas, dezenas, unidades).
- Validação da entrada: aceitar apenas inteiros positivos como argumento. Caso inválido, imprimir `"Error\n"`.
- Uso de `malloc` e `free` para alocação dinâmica de strings e estruturas internas.
- Impressão com `write`, garantindo uma única quebra de linha ao final.
- Separação clara das responsabilidades do código: leitura do dicionário, parsing da entrada, geração da string de saída.
- Criação de um `Makefile` com as regras `all`, `clean`, `fclean`.
- Seguir a norma 42 com funções curtas, modularizadas e código limpo.

**Extras/Bônus:**

- Suporte a entrada via `stdin` com `read` quando nenhum argumento for passado.
- Suporte a múltiplos idiomas através de diferentes arquivos de dicionário.
- Uso de conectores como `and`, hífens ou vírgulas para tornar a frase mais natural.

---

## BSQ (Rush Final)

**Conceito:**
O BSQ (Biggest Square) é o projeto final da Piscine C da 42. O objetivo é identificar o maior quadrado possível em um mapa 2D representado por caracteres, onde certos pontos indicam obstáculos. A área do quadrado deve ser preenchida com um caractere especial e impressa como saída. Esse exercício envolve lógica, parsing de arquivos, programação dinâmica e uso eficiente de memória.

**O que aprender com o BSQ:**

- Leitura e parsing de arquivos: interpretar corretamente a primeira linha (metadados) e o conteúdo do mapa.
- Validação do mapa: verificar se o número de linhas e colunas está correto e se o mapa usa apenas os caracteres permitidos.
- Representação eficiente do mapa em memória usando matrizes ou arrays.
- Algoritmo de detecção de quadrados: normalmente feito com programação dinâmica para calcular o maior quadrado possível sem obstáculos.
- Impressão da saída modificada com o quadrado preenchido usando o caractere definido.
- Uso de `malloc`, `free` e manipulação de ponteiros para armazenar e modificar os dados do mapa dinamicamente.
- Manipulação de entrada via `stdin` (entrada padrão) ou leitura de múltiplos arquivos passados como argumentos.
- Norma 42: código bem organizado, modular e dentro dos padrões exigidos (compilação com `-Wall -Wextra -Werror`).

**Extras/Bônus:**

- Suporte a múltiplos mapas em uma única execução.
- Tratamento de erros robusto: mensagens apropriadas quando o mapa for inválido.
- Otimizações de performance para grandes mapas.

---

## Considerações finais

Este guia visa facilitar o estudo, organização e consulta dos conceitos essenciais de cada etapa da Piscine 42.
Recomendo sempre praticar os exercícios e revisitar o material oficial para consolidar o aprendizado.

Boa jornada, Jota! 🚀

---
