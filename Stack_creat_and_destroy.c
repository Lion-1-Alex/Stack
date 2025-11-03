#include "Stack.h"

Stack * stack_creat(void){
    Stack * s = malloc(sizeof(Stack));  //выделение памяти на саму структуру стека
    stack_init(s);     //задание начальных параметров функцией init
    return s;
}
Stack * destroy(Stack * s) {
    if (s != NULL) {    //проверяет существует ли стек или нет
        free(s->a);     //освобождает память, занимаемая массивом
        free(s);        //освобождаем память, занимаемая стеком
    }
    return NULL;
}