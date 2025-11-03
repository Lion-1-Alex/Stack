#include "Stack.h"

int stack_is_full(Stack * s) {
    return s->n == s->size;
}
void stack_push(Stack * s, Data x){
    if (stack_is_full(s)) {
        s->size += N;
        s->a = realloc(s->a, s->size*sizeof(Data));
    }
    s->a[s->n] = x;
    s->n += 1;
}
Data stack_pop(Stack * s){
    int d = s->a[-- s->n];
    s->size -= 1;
    s->a = realloc(s->a, s->size*sizeof(Data));
    return d;
}
Data stack_get(Stack * s){
    int d_ = s->a[s->n - 1];
    return d_;
}