#include "Stack.h"

int main(void)
{
    Stack stack;
    Stack * st = &stack;

    stack_init(st);

    FILE *file = fopen("/Users/aleksandrrubcov/Desktop/HomeWork/laba1/Stack/numbers.txt", "r");
    int number;
    while (fscanf(file, "%d", &number) == 1) {
        stack_push(st, number);
    }
    fclose(file);

    stack_print(st);
    printf("\nПоследний элемент: %d", stack_get(st));

    int d = stack_pop(st);
    printf("\nУдаленный элемент: %d, осталось: ", d);
    stack_print(st);

    int size = stack_size(st);
    printf("\nРазмер: %d\n", size);

    Stack_clear(st);
    printf("После очистки: ");
    stack_print(st);  // Ничего не напечатает - стек пуст

    printf("Пустой: %s", stack_is_empty(st) ? "YES" : "NO");
    
    printf("\n");
    return 0;
}