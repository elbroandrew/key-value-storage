#include "hashmap.h"
#include <stdlib.h>

/* this is DJB2 hash alg implimentation */
unsigned long updated_hash(unsigned long current_hash, const char *key, size_t buf_size) {
    unsigned long h = current_hash;
    unsigned char *ptr = (unsigned char *)key;
    int c = *ptr;
    size_t buf = 0;
    while (c && buf < buf_size) {
        h = ((h << 5) + h) + c;  /* тоже, что: 'h * 33 + c' */ 
        ptr++;
        c = *ptr;
        buf++;
    }

    return h;
};

unsigned long hash(const char *key) {
    
    unsigned long result = updated_hash(HASH, key, 100);

    return result;
    
}