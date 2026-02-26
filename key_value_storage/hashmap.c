#include "hashmap.h"


/* this is DJB2 hash alg implimentation */
unsigned long hash_djb2(const char *key) {
    unsigned long h = HASH;
    unsigned char *ptr = (unsigned char *)key;
    int c = *ptr;
    while (c) {
        h = ((h << 5) + h) + c;  /* тоже, что: 'h * 33 + c' */ 
        ptr++;
        c = *ptr;
    }

    return h;
};

// hash_FNV1a


HashMap *hm_create_with_capacity(size_t capacity) {

    HashMap *hm = malloc(sizeof(HashMap));
    if (!hm){
        return NULL;
    }
    hm->buckets = calloc(capacity, sizeof(Node*));
    if(!hm->buckets) {
        return NULL;
    }
    hm->capacity = capacity;
    hm->len = 0;

};

HashMap *hm_create() {
    HashMap *hm = malloc(sizeof(HashMap));
    hm->buckets = calloc(16, sizeof(Node*));
    hm->capacity = 16;
    hm->len = 0; 
};

void hm_destroy(HashMap *hm) {
    for (size_t i = 0; i < hm->capacity; i++) {
        if(hm->buckets[i]){
            free(hm->buckets[i]); 
        }
    }
    free(hm);
};


