# BSQ - Biggest Square

O BSQ é o projeto final da Piscine C da 42. O objetivo é encontrar o maior quadrado possível em um mapa retangular, evitando obstáculos, de forma extremamente eficiente.

## 📁 Estrutura do Projeto
```
.
├── includes
│ └── bsq.h
├── Makefile
├── map_generator.pl
├── map.txt
├── README.md
└── srcs
│ └── fill_square.c
│ ├── find_square.c
│ ├── main.c
│ ├── memory.c
│ ├── parse_map.c
│ ├── print_map.c
│ ├── read_stdin.c
│ ├── utils.c
│ └── validate_map.c
```

## 🔧 Comandos Makefile
```bash
make         # compila projeto
make clean   # Remove .o
make fclean  # Remove .o e executável
make re      # Recompila tudo
```

O Makefile não faz relink (conforme exigido pela norma).

## 🚀 Como Usar

```bash
# Teste básico
./bsq example_file

# Múltiplos arquivos
./bsq map1 map2 map3

# STDIN
cat example_file | ./bsq

# Mapa grande
perl map_generator.pl 1000 500 5 > big_map
./bsq big_map

# Teste de erro
echo "invalid" | ./bsq
```

## 🐛 Casos de Erro

O programa imprime "map error\n" no stderr para:
- Arquivo não encontrado
- Primeira linha inválida
- Caracteres duplicados
- Linhas de tamanhos diferentes
- Caracteres inválidos no grid
- Mapa vazio

### 3. Gerar mapas aleatórios (Perl):
```bash
perl map_generator.pl 50 20 3 > test_map
./bsq test_map
```

## 📝 Formato do Arquivo

```
9.ox
...........................
....o......................
............o..............
...........................
```

**Primeira linha:** `9.ox`
- `9` = número de linhas do mapa
- `.` = caractere vazio
- `o` = caractere obstáculo
- `x` = caractere de preenchimento

## 🧠 Algoritmo e Performance


### Programação Dinâmica (DP)

O projeto utiliza uma tabela DP onde cada célula armazena o tamanho do maior quadrado que pode terminar naquela posição específica.

-   **Complexidade de Tempo**: $O(\text{linhas} \times \text{colunas})$. O mapa é percorrido uma única vez para preencher a tabela de decisões.

-   **Complexidade de Espaço**: $O(\text{linhas} \times \text{colunas})$. Requer memória para armazenar a grid e a matriz de inteiros auxiliar.


### Otimização de I/O
Para garantir alta velocidade em mapas gigantes e reduzir o gargalo de chamadas de sistema, o projeto utiliza:

-   **Leitura Bufferizada**: A função `ft_read_buffered` lê blocos de `4096` bytes (BUFFER_SIZE), evitando milhares de syscalls `read` individuais.
-   **Saída Eficiente**: Uso de buffers para impressão da grid final.


## 📚 Conceitos Aplicados

1. **Parsing de Arquivos** - read(), open(), close()
2. **Gestão de Memória** - Alocação dinâmica de matrizes (`malloc`) e liberação rigorosa (`free`) para evitar leaks.
3. **Manipulação de FDs** - Leitura técnica com `open`, `read` e `close`
4. **Validação de Dados** - verificações múltiplas
5. **Programação Dinâmica** - algoritmo eficiente
6. **Tratamento de Erros** - verificações em cada etapa
---
Desenvolvido como projeto final da Piscine C 42SP.
