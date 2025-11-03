#include "Stack.h"

void stack_init(Stack * s){
    s->n = 0;
    s->size = N;      //записали для какого количества элементов нужно выделить память
    s->a = malloc(s->size*sizeof(Data));
}