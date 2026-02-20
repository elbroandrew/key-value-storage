#include <stdio.h>
#include "selection_sort.h"

#define N 10

int main(void) {
    // int a = 12345;
    // char *p = (char *)&a;

    // for (p = (char *)&a; p < (char *)&a + sizeof(short); p++)
    // {
    //     printf("%02x\n", *p);
    // }
    // for (int i = 0; i < sizeof(int); i++)
    //     printf("%d ", *p++);

    // printf("%d bytes", sizeof(10.3));

    // int ar[3] = {1, 2, 3};
    // int *ptr = &ar[2];
    // *ptr = 100;

    // printf("%d", ar[2]);

    int arr[N] = {65, 234, 23, 765, 89, 12, 73, 22, 1, 7};

    sort(arr, N);
    for (int i = 0; i < N; i++)
    {
        printf("%d ", arr[i]);
    }
    
    
    return 0;    
}