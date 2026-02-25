#include "hashmap.h"

/* this is DJB2 hash alg implimentation */
unsigned long hash(char *key) {
    unsigned long h = 5381;
    unsigned char *ptr = (unsigned char *)key;
    int c = *ptr;
    while (c) {
        h = ((h << 5) + h) + c;  /* тоже, что: 'h * 33 + c' */ 
        ptr++;
        c = *ptr;
    }

    return h;
};