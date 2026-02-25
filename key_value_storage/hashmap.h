

typedef struct Node_s {
    char *key;
    char *value;
    struct Node_s *next;
} Node;

typedef struct HashTable_s {
    Node **buckets;
    int size;
} HashTable;

unsigned long hash(char *key);