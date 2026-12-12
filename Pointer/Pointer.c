
#include <stdio.h>

int* funArr()
{
    static int a[] = {10, 20, 30, 40};
    return a;
}

int main()
{
    int n = 34;
    int *p_n;
    int *ar;

    p_n = &n;

    printf("Value of n: %d\n", n);
    printf("Address of n: %p\n", (void*)p_n);
    printf("Value of n using pointer: %d\n", *p_n);
    printf("Address of pointer: %p\n", (void*)&p_n);

    ar = funArr();

    printf("\nIndex 0 of array: %d\n", ar[0]);
    printf("Index 2 of array: %d\n", *(ar + 2));

    return 0;
}
