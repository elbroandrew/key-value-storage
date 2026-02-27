#include <stdlib.h>
#ifndef HASHMAP_H
#define HASHMAP_H

#define HASH 5381
#define HM_MAX_LOAD_FACTOR 0.75



typedef struct Node_s {
    char *key;
    char *value;
    struct Node_s *next;
} Node;



typedef struct HashMap_s {
    Node **buckets;
    size_t len;
    size_t capacity;
} HashMap;



unsigned long hash_djb2(const char *key);
unsigned long get_index(const char *key, size_t capacity);
double load_factor(size_t len, size_t capacity);

HashMap *hm_create_with_capacity(size_t capacity);
HashMap *hm_create();
int hm_rehash(HashMap *hm);

void hm_destroy(HashMap *hm);



#endif