#include "hashmap.h"

/* this is DJB2 hash alg implimentation */
unsigned long hash(char *key) {
    unsigned long h = 5381;
    int c = *key;
    while (c) {
        h = ((h << 5) + h) + c;  /* тоже, что: 'h * 33 + c' */ 
        c = *key;
        key++;
    }

    return h;
};