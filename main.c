#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "stack.h"

#define BUFFER_SIZE 256

int is_number(const char *token) {
    char *endptr;
    strtod(token, &endptr);
    return *endptr == '\0';
}

int main() {
    char input[BUFFER_SIZE];
    Stack stack;
    init(&stack);

    printf("Calculadora RPN (Notação Polonesa Reversa)\n");
    printf("Digite a expressão RPN (ex: 5 3 +), ou 'exit' para sair.\n");

    while (1) {
        printf("\n> ");
        if (!fgets(input, BUFFER_SIZE, stdin)) break;
        if (strncmp(input, "exit", 4) == 0) break;

        char *token = strtok(input, " \n");

        while (token != NULL) {
            if (is_number(token)) {
                push(&stack, atof(token));
            } else if (strlen(token) == 1) {
                double b = pop(&stack);
                double a = pop(&stack);
                double result = 0;

                switch (token[0]) {
                    case '+': result = a + b; break;
                    case '-': result = a - b; break;
                    case '*': result = a * b; break;
                    case '/':
                        if (b == 0) {
                            printf("Erro: divisão por zero.\n");
                            push(&stack, a);
                            push(&stack, b);
                            token = strtok(NULL, " \n");
                            continue;
                        }
                        result = a / b;
                        break;
                    default:
                        printf("Operador inválido: %s\n", token);
                        push(&stack, a);
                        push(&stack, b);
                        token = strtok(NULL, " \n");
                        continue;
                }
                push(&stack, result);
            } else {
                printf("Token inválido: %s\n", token);
            }

            token = strtok(NULL, " \n");
        }

        if (!is_empty(&stack)) {
            printf("Resultado: %.2f\n", peek(&stack));
        } else {
            printf("Pilha vazia.\n");
        }
    }

    printf("Encerrando calculadora.\n");
    return 0;
}
