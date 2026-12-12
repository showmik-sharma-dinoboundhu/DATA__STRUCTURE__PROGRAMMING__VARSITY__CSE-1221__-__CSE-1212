
#include <stdio.h>

int main()
{
    int a = 50;
    int *ptr;

    ptr = &a;

    printf("Value of a: %d\n", a);
    printf("Address of a: %p\n", (void*)&a);
    printf("Pointer value: %p\n", (void*)ptr);
    printf("Value using pointer: %d\n", *ptr);

    *ptr = 100;

    printf("New value of a: %d\n", a);

    return 0;
}
