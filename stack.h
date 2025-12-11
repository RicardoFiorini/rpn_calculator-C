#ifndef STACK_H
#define STACK_H

#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

typedef struct {
    double items[MAX_SIZE];
    int top;
} Stack;

void init(Stack *s) {
    s->top = -1;
}

int is_empty(Stack *s) {
    return s->top == -1;
}

int is_full(Stack *s) {
    return s->top == MAX_SIZE - 1;
}

int push(Stack *s, double value) {
    if (is_full(s)) {
        printf("Erro: pilha cheia.\n");
        return 0;
    }
    s->items[++s->top] = value;
    return 1;
}

double pop(Stack *s) {
    if (is_empty(s)) {
        printf("Erro: pilha vazia.\n");
        exit(EXIT_FAILURE);
    }
    return s->items[s->top--];
}

double peek(Stack *s) {
    if (is_empty(s)) {
        printf("Erro: pilha vazia.\n");
        exit(EXIT_FAILURE);
    }
    return s->items[s->top];
}

#endif
