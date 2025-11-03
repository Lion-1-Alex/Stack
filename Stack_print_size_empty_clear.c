#include "Stack.h"

void stack_print(Stack * s){
    for (int j = 0; j < s->n; j++) {
        printf("%d ", s->a[j]);
    }
}
int  stack_size(Stack * s){
    int size = s->n;
    return size;
}
int  stack_is_empty(Stack * s){
    int flag = 0;
    if (s->n == 0) {
        flag = 1;
    }
    return flag;
}
void Stack_clear(Stack * s){
    free(s->a);
    stack_init(s);
}