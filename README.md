# Sistema de Cálculo de IMC — em C

Programa em **C** com menu interativo para calcular o **Índice de Massa Corporal (IMC)** e mostrar a classificação de peso.

Experiência Prática 2 de **Algoritmo e Pensamento Computacional** (1º semestre de ADS, UNICID, 2026).

## Como funciona

Menu principal em laço `do-while`:

```
1. Calcular IMC
2. Ver Tabela de Classificação do IMC
0. Sair
```

- **Opção 1:** pede peso (kg) e altura (m), valida que ambos sejam maiores que zero, calcula `IMC = peso / (altura * altura)` e classifica:
  - Menor que 18,5: Magreza
  - 18,5 a 24,9: Normal
  - 25,0 a 29,9: Sobrepeso
  - 30,0 ou mais: Obesidade
- **Opção 2:** exibe a tabela de referência.
- **Opção 0:** encerra com mensagem de despedida.
- Qualquer opção inválida cai no `default` do `switch`, avisa o usuário e volta ao menu sem encerrar o programa.

## Tecnologias / conceitos

- Linguagem C
- Laço `do-while` para o menu
- `switch` / `case` / `default` para tratar as opções
- `if` / `else if` para as faixas de classificação
- Validação de entradas e limpeza de buffer (`getchar()`)

## Como compilar e rodar

```bash
gcc imc.c -o imc
./imc
```

## Arquivos

- `imc.c` — código-fonte completo e compilável

## O que eu aprendi

- Estruturar menus interativos com laços de repetição
- Usar estruturas de decisão (`switch` e `if/else`) para implementar uma regra de negócio
- Tratar entradas inválidas com mensagens claras, sem encerrar a aplicação
- Como próximo passo: validação mais rigorosa de tipos de entrada e modularização do código em funções
