#include <stdlib.h>


#define HASH 5381

typedef struct Node_s {
    char *key;
    char *value;
    struct Node_s *next;
} Node;

typedef struct HashTable_s {
    Node **buckets;
    int size;
} HashTable;

unsigned long hash(const char *key);
unsigned long updated_hash(unsigned long current_hash, const char *key, size_t buf_size);