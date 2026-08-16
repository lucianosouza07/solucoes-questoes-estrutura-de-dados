# Soluções de Exercícios de Estrutura de Dados em C

![Linguagem](https://img.shields.io/badge/Linguagem-C99-00599C?logo=c&logoColor=white)
![Compilador](https://img.shields.io/badge/Compilador-GCC-yellow?logo=gnu)
![Ambiente](https://img.shields.io/badge/Ambiente-Dev%20C%2B%2B%20%7C%20VS%20Code-007ACC?logo=visualstudiocode&logoColor=white)
![Instituição](https://img.shields.io/badge/Institui%C3%A7%C3%A3o-UNEB-green)
![Licença](https://img.shields.io/badge/Licen%C3%A7a-Educacional%20%2F%20MIT-brightgreen)
![Status](https://img.shields.io/badge/Status-100%25%20Conclu%C3%ADdo-success)

> Repositório contendo resoluções completas e gabaritos conceituais para as listas de exercícios do componente curricular de **Introdução a Estrutura de Dados** do curso de Bacharelado em Engenharia de Software da **Universidade do Estado da Bahia (UNEB)**, implementadas no padrão **C99**.

## Sobre o Projeto

Este projeto reúne a implementação em código-fonte e o detalhamento teórico-prático das soluções desenvolvidas para as listas de exercícios da disciplina de **Estrutura de Dados / Programação Estruturada** da **UNEB (Universidade do Estado da Bahia)**.

O material abrange desde os fundamentos da linguagem C e lógica algorítmica modular até tópicos avançados como:
- Alocação e manipulação de memória com ponteiros e estruturas (`struct`);
- Persistência e gerenciamento de arquivos binários com acesso direto e exclusão lógica;
- Projeto e análise de funções recursivas puras e com retorno acumulador;
- Algoritmos clássicos de pesquisa (Busca Sequencial/Linear, Busca Binária, Árvores Binárias de Busca e Tabelas Hash com Hashing Perfeito);
- Algoritmos de ordenação internos e externos (Bubble Sort, Selection Sort, Quick Sort, Merge Sort, Count Sort, Radix Sort) e suas propriedades assintóticas e de estabilidade.

Cada lista possui seu documento original em formato PDF disponibilizado na pasta correspondente, acompanhado dos códigos-fonte C e arquivos de gabarito conceitual.

---

## Objetivo

O objetivo deste repositório é servir como um guia de estudo consistente, documentado e rigoroso, consolidando os conceitos teóricos e práticos de desenvolvimento de software em baixo/médio nível com a linguagem C (C99).

Dentre os principais objetivos pedagógicos e práticos desenvolvidos, destacam-se:
1. **Dominar o paradigma estruturado e modular em C**: construção de rotinas com escopo limpo, isolamento de responsabilidades e parâmetros por valor e referência.
2. **Manipular estruturas de dados lineares e bidimensionais**: domínio na indexação, intercalação, transposição e busca em vetores e matrizes multidimensionais.
3. **Compreender o mecanismo de I/O em disco**: leitura e escrita binária de registros heterogêneos (`fwrite`, `fread`), navegação com ponteiro de arquivo (`fseek`, `ftell`) e controle de status de registros ativos.
4. **Aplicar e comparar algoritmos fundamentais**: análise empírica e teórica da complexidade assintótica $O(1)$, $O(\log n)$, $O(n)$, $O(n \log n)$ e $O(n^2)$.

---

## Conteúdo das Listas de Exercícios

| Lista | Tema Central | Principais Conceitos | Qtd. Exercícios | Status |
|---|---|---|:---:|:---:|
| [**Lista 001**](#lista-001--fundamentos-vetores-matrizes-e-registros) | Fundamentos, Vetores, Matrizes e Registros | Ponteiros, sentinelas, intercalação, diagonal secundária, transposição de matrizes, structs e CRUD escolar | 11 programas | ![Concluído](https://img.shields.io/badge/100%25-Conclu%C3%ADdo-brightgreen) |
| [**Lista 002**](#lista-002--arquivos-binários-diretos-recursividade-e-algoritmos-de-pesquisa) | Arquivos Binários, Recursividade e Pesquisa | Arquivos diretos (`.dat`), números primos, recursão matemática e em matrizes, busca binária, hashing e complexidade | 6 programas + 9 teóricos | ![Concluído](https://img.shields.io/badge/100%25-Conclu%C3%ADdo-brightgreen) |
| [**Lista 003**](#lista-003--algoritmos-de-ordenação-estabilidade-e-complexidade) | Algoritmos de Ordenação e Estabilidade | Análise conceitual: Bubble Sort, Quick Sort, Merge Sort, Count Sort, estabilidade de métodos e complexidade | 8 questões teóricas | ![Concluído](https://img.shields.io/badge/100%25-Conclu%C3%ADdo-brightgreen) |

---

## Tecnologias Utilizadas

- **Linguagem**: [C (Padrão ISO/IEC 9899:1999 - C99)](https://en.cppreference.com/w/c)
- **Compilador Recomendado**: [GCC (GNU Compiler Collection)](https://gcc.gnu.org/) versão 9.0 ou superior / MinGW-w64
- **Ambiente de Desenvolvimento (IDE)**:
  - [Dev-C++](https://www.bloodshed.net/)
- **Bibliotecas Padrão da Linguagem C**:
  - `<stdio.h>`: Funções de E/S padrão (`printf`, `scanf`, `fopen`, `fread`, `fwrite`, `fseek`, `ftell`, `fclose`).
  - `<stdlib.h>`: Alocação dinâmica de memória e rotinas de controle de sistema.
  - `<string.h>`: Manipulação de cadeias de caracteres (`strcpy`, `strcmp`).
  - `<locale.h>`: Configuração regional para acentuação gráfica (`setlocale(LC_ALL, "")`).
  - `<stdbool.h>`: Tipo booleano e literais `true`/`false` do padrão C99.

---

## Como Compilar e Executar

Cada solução em arquivo `.c` é totalmente autocontida e independente, possuindo sua própria função `int main()`.

### Compilação Individual via GCC

Para compilar com rigor acadêmico ativando todos os avisos de boas práticas:

```bash
gcc -std=c99 -Wall -Wextra -Wpedantic -o programa caminho/do/arquivo.c
```

#### Exemplo prático (Lista 1 - Questão 21):
```bash
# Compilação
gcc -std=c99 -Wall -Wextra -o q21 lista_001/solucoes_lista_001/q21.c
```

### Execução no Windows e Linux/macOS

- **No Windows (PowerShell / CMD)**:
  ```powershell
  .\q21.exe
  ```

- **No Linux / macOS (Bash / Zsh)**:
  ```bash
  ./q21
  ```

---

### Manipulação de Arquivos Binários (.dat)

Os exercícios da **Lista 002** ([`q2.c`](lista_002/solucoes_lista_002/q2.c), [`q3.c`](lista_002/solucoes_lista_002/q3.c) e [`q5.c`](lista_002/solucoes_lista_002/q5.c)) geram arquivos binários no diretório corrente em que o executável é disparado:
- `programadores.dat`: Banco de dados de registros com suporte a inserção contínua e exclusão lógica;
- `primos.dat`: Tabela binária com 20 inteiros primos consecutivos;
- `tabuada.dat`: Valores pré-computados de tabuada.

> [!NOTE]
> Recomenda-se executar o comando a partir do diretório onde deseja que os arquivos `.dat` sejam criados ou lidos.

---

## Padrão de Nomenclatura e Organização

O repositório segue uma estrutura modular com divisão estrita por listas:

1. **Diretórios de Listas**:
   - `lista_001/`, `lista_002/`, `lista_003/` contêm o documento original em PDF da respectiva lista (`lista_00X.pdf`) e a subpasta de soluções `solucoes_lista_00X/`.
2. **Nomenclatura de Arquivos de Código**:
   - `qX.c`: Arquivo de código-fonte C onde `X` representa o número oficial da questão no PDF da lista.
3. **Nomenclatura de Gabaritos Conceituais**:
   - `qX.txt`: Arquivo de texto contendo a letra da alternativa correta e a descrição do gabarito correspondente.

---

## Considerações sobre as Soluções

Abaixo estão detalhados os principais pilares de engenharia e algoritmos implementados nas soluções:

### 1. Ponteiros e Passagem por Referência
Na linguagem C, todos os parâmetros são passados estritamente por valor. Para modificar variáveis do chamador ou retornar múltiplos resultados sem o uso de variáveis globais, utilizou-se passagem por referência através de ponteiros:
- Em [`lista_001/solucoes_lista_001/q5.c`](lista_001/solucoes_lista_001/q5.c), a função `proximoTermo(int *ant, int *atu)` atualiza simultaneamente o estado dos dois termos anteriores da sequência de Fibonacci:
  ```c
  void proximoTermo(int *ant, int *atu) { 
      int prox = *ant + *atu; 
      *ant = *atu; 
      *atu = prox; 
  }
  ```
- Em [`lista_001/solucoes_lista_001/q7.c`](lista_001/solucoes_lista_001/q7.c) e [`lista_001/solucoes_lista_001/q9.c`](lista_001/solucoes_lista_001/q9.c), ponteiros são empregados para retornar agregados estatísticos (média aritmética, valor máximo e strings associadas).

---

### 2. Arquivos de Acesso Direto (Random Access)
Em [`lista_002/solucoes_lista_002/q2.c`](lista_002/solucoes_lista_002/q2.c), é implementado um banco de dados relacional simplificado com acesso aleatório:
- **Modos de abertura**: Uso de `"ab"` para inserções atômicas no final do arquivo e `"r+b"` para leitura e atualização in-place.
- **Posicionamento preciso**: `ftell(arq)` salva a posição atual do ponteiro do arquivo; ao identificar um registro alvo de exclusão (idade entre 25 e 50 anos), `fseek(arq, pos, SEEK_SET)` reposiciona a cabeça de gravação e atualiza a flag `ativo = 0`, preservando a integridade física do arquivo sem necessidade de reescrita total.

---

### 3. Recursividade e Casos Base
A recursão é explorada como técnica fundamental de decomposição de problemas:
- **Fibonacci Recursivo** ([`lista_002/solucoes_lista_002/q9.c`](lista_002/solucoes_lista_002/q9.c)): Casos base $fib(1)=1$ e $fib(2)=1$; passo indutivo $fib(n) = fib(n-1) + fib(n-2)$.
- **Bubble Sort Recursivo** ([`lista_002/solucoes_lista_002/q11.c`](lista_002/solucoes_lista_002/q11.c)): A cada chamada, a maior chave da subfaixa $[0 \dots n-1]$ é empurrada para a posição $n-1$, reduzindo o problema recursivamente para o subvetor de tamanho $n-1$.
- **Recursão em Matrizes** ([`lista_002/solucoes_lista_002/q13.c`](lista_002/solucoes_lista_002/q13.c)): `somaColuna` reduz as linhas $[lin \dots 0]$ de uma coluna, enquanto `obterMelhorColuna` percorre recursivamente as colunas $[0 \dots 3]$ mantendo o acumulador do maior somatório.

---

### 4. Álgebra Matricial e Vetores
- **Diagonal Secundária** ([`lista_001/solucoes_lista_001/q13.c`](lista_001/solucoes_lista_001/q13.c)): Acesso direto aos elementos da diagonal secundária de ordem $N$ em complexidade $O(N)$ utilizando a relação geométrica $mat[i][N - 1 - i]$, sem a necessidade de percorrer todos os $N^2$ elementos da matriz.
- **Matriz Transposta** ([`lista_001/solucoes_lista_001/q17.c`](lista_001/solucoes_lista_001/q17.c)): Mapeamento bidimensional $T_{j,i} = M_{i,j}$, transformando uma matriz de dimensões $3 \times 4$ em uma matriz transposta de dimensões $4 \times 3$.

---

## Licença

Este projeto está sob a licença de uso educacional e livre distribuição **MIT License**. Sinta-se livre para utilizar, estudar, modificar e compartilhar os códigos para fins acadêmicos e pedagógicos.

---

## Autoria

Desenvolvido por **Luciano Souza**, discente do curso de Bacharelado em Engenharia de Software da Universidade do Estado da Bahia (UNEB).

---