# 📟 Calculadora RPN em C (Notação Polonesa Reversa)

Uma calculadora simples feita em C que interpreta expressões matemáticas em **notação polonesa reversa** (RPN), como `5 3 +`, utilizando **estrutura de pilha implementada com arrays**.

---

## 📌 Descrição

Este projeto demonstra o uso de estruturas de dados manuais (pilha), parsing de entrada e lógica algorítmica para criar uma calculadora funcional de linha de comando baseada na notação RPN.

---

## 🧠 Funcionalidades

- Interpretação de expressões em RPN
- Suporte a operações: `+`, `-`, `*`, `/`
- Pilha manual com `struct`, `push`, `pop`, `peek`
- Parsing da entrada via `fgets` e `strtok`
- Detecção de erros como divisão por zero e pilha vazia

---

## 🛠️ Compilação

```bash
gcc main.c -o rpn
```

---

## ▶️ Execução

```bash
./rpn
```

---

## 💬 Exemplos de uso

```txt
> 5 1 2 + 4 * + 3 -
Resultado: 14.00

> 10 2 8 * + 3 -
Resultado: 23.00

> exit
```

---

## 📁 Estrutura de Arquivos

```
rpn_calculator/
├── main.c
├── stack.h
└── README.md
```

---

## 🧪 Demonstração de habilidades

- Manipulação de arrays e `structs`
- Lógica algorítmica com pilha
- Interação com terminal
- Parsing manual de strings
- Detecção e tratamento de erros

---

## 📚 Licença

Distribuído sob a licença MIT. Veja `LICENSE` para mais informações.

---

## 🌐 English Version

# 📟 RPN Calculator in C (Reverse Polish Notation)

A simple calculator written in C that interprets math expressions in **Reverse Polish Notation** (RPN), such as `5 3 +`, using a **stack implemented with arrays**.

---

## 📌 Description

This project demonstrates manual data structures (stack), input parsing and algorithmic logic to build a functional command-line calculator using RPN.

---

## 🧠 Features

- RPN expression interpretation
- Supported operations: `+`, `-`, `*`, `/`
- Manual stack using `struct`, `push`, `pop`, `peek`
- Input parsing using `fgets` and `strtok`
- Error handling (division by zero, empty stack)

---

## 🛠️ Compilation

```bash
gcc main.c -o rpn
```

---

## ▶️ Running

```bash
./rpn
```

---

## 💬 Usage examples

```txt
> 5 1 2 + 4 * + 3 -
Result: 14.00

> 10 2 8 * + 3 -
Result: 23.00

> exit
```

---

## 📁 File Structure

```
rpn_calculator/
├── main.c
├── stack.h
└── README.md
```

---

## 🧪 Skills Demonstrated

- Array and struct manipulation
- Algorithmic logic with stack
- Terminal interaction
- Manual string parsing
- Error detection and handling

---

## 📚 License

Distributed under the MIT License. See `LICENSE` for more info.
