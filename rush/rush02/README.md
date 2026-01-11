# Rush 02 - Number Spell

## 📋 Sobre o Projeto

Rush 02 é um projeto da Piscina C da 42 que implementa um conversor de números para sua forma textual escrita. O programa recebe um número inteiro positivo e retorna sua representação por extenso em inglês (ou outro idioma, se configurado).

**Exemplo:**
```bash
./rush-02 42
# Saída: forty two

./rush-02 1337
# Saída: one thousand three hundred thirty seven
```

## 🎯 Objetivos de Aprendizado

Este projeto foi desenvolvido para praticar e consolidar diversos conceitos fundamentais de C:

- **Manipulação de strings**: parsing, validação e construção de texto
- **Gerenciamento de memória**: alocação dinâmica com `malloc` e liberação com `free`
- **Leitura e parsing de arquivos**: processamento de dicionários com formato customizado
- **Algoritmos recursivos**: divisão do problema em subproblemas menores
- **Organização de código**: estruturação modular com múltiplos arquivos fonte
- **Makefile**: automação de compilação com diferentes alvos
- **Trabalho em equipe**: desenvolvimento colaborativo com prazos curtos

## 🔧 Como Funciona

### Arquitetura da Solução

O programa segue uma abordagem recursiva para converter números:

1. **Parsing do dicionário**: Lê o arquivo `numbers.dict` e armazena os mapeamentos número→texto em uma estrutura de dados
2. **Validação da entrada**: Verifica se o argumento é um número inteiro positivo válido
3. **Conversão recursiva**:
   - Para números ≤ 999: conversão direta (centenas, dezenas, unidades)
   - Para números > 999: divide em prefixo + escala (thousand, million, etc.)
4. **Formatação da saída**: Concatena os termos com espaçamento apropriado

### Estrutura do Dicionário

O arquivo `numbers.dict` segue o formato:
```
[número] : [texto correspondente]
```

Exemplos:
```
0: zero
1: one
10: ten
100: one hundred
1000: one thousand
```

## 🚀 Compilação e Uso

### Compilar a versão obrigatória

```bash
make
```
Gera o executável `rush-02`.

### Compilar a versão bônus

```bash
make bonus
```
Gera o executável `rush-02_bonus` com recursos adicionais (separadores "," e " and").

### Limpar arquivos objeto

```bash
make clean      # Remove apenas os .o
make fclean     # Remove .o e executáveis
make re         # Recompila tudo do zero
```

## 💻 Exemplos de Uso

### Uso básico (versão obrigatória)

```bash
./rush-02 42
# Saída: forty two

./rush-02 0
# Saída: zero

./rush-02 100000
# Saída: one hundred thousand
```

### Com dicionário customizado

```bash
./rush-02 numeros.dict 42
# Usa o dicionário em português
```

### Versão bônus (com formatação aprimorada)

```bash
./rush-02_bonus 123
# Saída: one hundred and twenty three

./rush-02_bonus 1234567
# Saída: one million, two hundred thirty four thousand, five hundred sixty seven
```

### Casos de erro

```bash
./rush-02 -5
# Saída: Error

./rush-02 10.4
# Saída: Error

./rush-02 999999999999999999999999999999999999999999999
# Saída: Dict Error
# (se o dicionário não possui a escala necessária)
```

## 🧪 Como Testar

### Testes básicos

```bash
# Números simples (0-20)
./rush-02 0
./rush-02 7
./rush-02 13
./rush-02 19

# Dezenas redondas
./rush-02 20
./rush-02 50
./rush-02 90

# Centenas
./rush-02 100
./rush-02 500
./rush-02 999

# Milhares
./rush-02 1000
./rush-02 5280
./rush-02 10000
```

### Testes de validação

```bash
# Deve retornar "Error"
./rush-02 -42
./rush-02 3.14
./rush-02 abc
./rush-02 ""
```

## 📁 Estrutura do Projeto

```
.
├── include/
│   └── rush02.h              # Declarações de funções e structs
├── srcs/
│   ├── common/               # Código compartilhado
│   │   ├── parser.c          # Parsing do dicionário
│   │   ├── parser_utils.c    # Funções auxiliares de parsing
│   │   └── utils.c           # Funções utilitárias gerais
│   ├── mandatory/            # Versão obrigatória
│   │   ├── main.c
│   │   ├── main_helpers.c
│   │   ├── solver.c
│   │   ├── solver_helpers.c
│   │   └── solver_utils.c
│   └── bonus/                # Versão bônus
│       ├── main_bonus.c
│       ├── main_helpers_bonus.c
│       ├── solver_bonus.c
│       ├── solver_helpers_bonus.c
│       └── solver_utils_bonus.c
├── Makefile
├── numbers.dict              # Dicionário padrão (inglês)
├── numeros.dict              # Dicionário em português
└── README.md
```

## 🎁 Funcionalidades Bônus

A versão bônus adiciona:

- **Separador "and"**: Usado entre centenas e dezenas (ex: "one hundred **and** twenty three")
- **Separador ","**: Usado entre escalas diferentes (ex: "one million**,** two hundred thousand")
- **Suporte a múltiplos idiomas**: Possibilidade de usar dicionários customizados em qualquer língua

## ⚠️ Observações Importantes

- O programa aceita apenas números inteiros positivos
- Números muito grandes podem falhar se o dicionário não contiver as escalas necessárias
- Zeros à esquerda são ignorados automaticamente
- O dicionário deve seguir rigorosamente o formato especificado
- Espaços múltiplos na entrada são normalizados para um único espaço
