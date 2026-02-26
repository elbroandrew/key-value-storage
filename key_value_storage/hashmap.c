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
    
    if(capacity <= 0) return NULL;

    HashMap *hm = malloc(sizeof(HashMap));
    if (!hm) return NULL;
    hm->buckets = calloc(capacity, sizeof(Node*));
    if(!hm->buckets){
        free(hm);
        return NULL;
    }    
    hm->capacity = capacity;
    hm->len = 0;

    return hm;
};

HashMap *hm_create() {
    return hm_create_with_capacity(16);
};

void hm_destroy(HashMap *hm) {
    for (size_t i = 0; i < hm->capacity; i++) {
        Node *cur_node = hm->buckets[i];
        Node *next;
        while (cur_node != NULL)
        {
            next = cur_node->next;
            free(cur_node->key); // if strdup
            free(cur_node);
            cur_node = next;
        }
    }
    free(hm->buckets);        
    free(hm);
};


