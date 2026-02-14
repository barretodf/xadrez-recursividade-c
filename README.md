# Projeto Xadrez em C – Nível Mestre

Desafio final focado na aplicação de recursividade e loops complexos para simular movimentos de peças de xadrez no console.

O programa implementa os movimentos da Torre, Rainha, Bispo e Cavalo utilizando técnicas avançadas de controle de fluxo.

---

## Objetivo

Aprimorar o projeto anterior substituindo loops simples por:

- Recursividade (Torre, Rainha e Bispo)
- Loops aninhados complexos (Cavalo)
- Combinação de recursão + loops aninhados (Bispo)

Cada peça imprime no console a direção correspondente a cada casa percorrida.

---

## Implementação

### Torre – Recursiva

- Move verticalmente para cima.
- Cada chamada recursiva representa uma casa.
- Caso base evita chamadas infinitas.

Saída exemplo:

```
Cima
Cima
Cima
```

---

### Rainha – Recursiva

- Move horizontalmente para a direita.
- Estrutura recursiva semelhante à Torre.

Saída exemplo:

```
Direita
Direita
Direita
Direita
```

---

### Bispo – Recursão + Loops Aninhados

- Movimento diagonal (Cima + Direita).
- Loop externo representa eixo vertical.
- Loop interno representa eixo horizontal.
- Recursão controla a quantidade de casas.

Saída exemplo:

```
Cima
Direita
Cima
Direita
```

---

### Cavalo – Loops Complexos

- Movimento em “L”.
- Duas casas para cima.
- Uma casa para a direita.
- Utiliza loops aninhados e controle condicional com break.

Saída exemplo:

```
Cima
Cima
Direita
```

---

## Estrutura do Projeto

```
xadrez/
│
├── xadrez.c
└── README.md
```

---

## Como Compilar

No terminal (MSYS2 / UCRT64):

```bash
gcc xadrez.c -o xadrez
```

---

## Como Executar

```bash
./xadrez
```

---

## Requisitos Atendidos

- Uso de recursividade com caso base
- Uso de loops aninhados
- Uso de múltiplas variáveis de controle
- Uso de break para controle de fluxo
- Código organizado e comentado
- Execução sem erros ou atrasos perceptíveis

---

## Conclusão

Este projeto consolida:

- Recursividade
- Estruturas de repetição avançadas
- Organização de código em C
- Clareza na modelagem de lógica

Representa a etapa final da sequência de desafios sobre estruturas de repetição e controle de fluxo.
