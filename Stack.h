#ifndef STACK_H
#define STACK_H

#include <stdio.h>
#include <stdlib.h>

#define N 8
typedef int Data;

typedef struct {
    Data * a;
    unsigned int n;
    size_t size;
} Stack;

void stack_init(Stack * s);
Stack * stack_create(void);
void stack_destroy(Stack * s);
int stack_is_full(Stack * s);
void stack_push(Stack * s, Data x);
Data stack_pop(Stack * s);
Data stack_get(Stack * s);
void stack_print(Stack * s);
int stack_size(Stack * s);
int stack_is_empty(Stack * s);
void Stack_clear(Stack * s);

#endif
