#include "selection_sort.h"

void sort(int *arr, int len) {

    for(int i = 0; i < len; i++) {
        int min = i;
        for(int j = i + 1; j < len; j++) {
            if(arr[j] < arr[min]) min = j;
        }

        //swap
        if (min != i){


            int t = arr[min];
            arr[min] = arr[i];
            arr[i] = t;

        }

    }

}