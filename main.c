#include <stdio.h>

#define ROW 4
#define COL 4

int main(void) {
    
    

    int arr[ROW][COL] = { {1, 2, 3}, {4}};

    int  (*p)[COL] = arr[1];  //указатель на вторую строку 
    for (int i = 0; i < ROW; i++)
    {
        printf("%d ", arr[i]);
    }

    
    return 0;    
}