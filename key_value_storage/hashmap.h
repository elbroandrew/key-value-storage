#include <stdlib.h>
#include <string.h>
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
int parse_double(const char *value);
int parse_long(const char *value);

HashMap *hm_create_with_capacity(size_t capacity);
HashMap *hm_create();
const char *hm_get(const HashMap *hm, const char *key);
int hm_insert(HashMap *hm, const char *key, const char *value);
int hm_rehash(HashMap *hm);
int hm_remove(HashMap *hm, const char *key);

void hm_destroy(HashMap *hm);




#endif