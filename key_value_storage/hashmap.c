#include "hashmap.h"
#include <errno.h>
#include <limits.h>
#include <math.h>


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
            free(cur_node->key); // т.к strdup делает malloc.
            free(cur_node->value.raw); // т.к strdup делает malloc.
            free(cur_node);
            cur_node = next;
        }
    }
    free(hm->buckets);        
    free(hm);
};

int hm_insert(HashMap *hm, const char *key,  const char *value) {
    ValueType type = resolve_type(value);
    unsigned long index = get_index(key, hm->capacity);
    Node *cur_node = hm->buckets[index];
    while (cur_node != NULL)
    {
        if(strcmp(cur_node->key, key) == 0) {
            char *new_raw = strdup(value);
            if(!new_raw) return -1;
            free(cur_node->value.raw);
            cur_node->value.raw = new_raw;
            cur_node->value.type = type;
            return 0;
        }
        cur_node = cur_node->next;
    }

    Node *new_node = malloc(sizeof(Node));
    if (!new_node) return -1;
    new_node->key = strdup(key);
    if(!new_node->key) {
        free(new_node);
        return -1;
    }
    new_node->value.raw = strdup(value);
    if(!new_node->value.raw) {
        free(new_node->key);
        free(new_node);
        return -1;
    }
    new_node->next = hm->buckets[index]; // вставляем в начало
    hm->buckets[index] = new_node;
    hm->len++;

    if (load_factor(hm->len, hm->capacity) > HM_MAX_LOAD_FACTOR) {
        if(hm_rehash(hm) != 0) {
            return -1; //rehash не удался, таблица осталась как есть, стала плотнее.
        };
    }

    return 0;
};

unsigned long get_index(const char *key, size_t capacity) {
    return hash_djb2(key) % capacity;
};

double load_factor(size_t len, size_t capacity) {
    return (double)len / capacity;
};

ValueType resolve_type(const char *value) {
    ValueType type = VAL_STR;
    if(parse_long(value) == 0) type = VAL_INT;
    else if(parse_double(value) == 0) type = VAL_FLT;
    
    return type;
};

int parse_long(const char *value) {
    char *endptr;
    errno = 0;
    long val = strtol(value, &endptr, 10);
    
    if(value == endptr) return -1; // не число
    if((val == LONG_MAX || val == LONG_MIN) && errno == ERANGE) return -2; // переполнение
    while (*endptr != '\0' && isspace((unsigned char)*endptr)) {
        endptr++;
    }
    if(*endptr != '\0') return -3; // в строке есть лишние символы

    return 0;
}

int parse_double(const char *value) {
    char *endptr;
    errno = 0;
    double val = strtod(value, &endptr);
    
    if(value == endptr) return -1;
    if((val == HUGE_VAL || val == -HUGE_VAL) && errno == ERANGE) return -2;
    while (*endptr != '\0' && isspace((unsigned char)*endptr)) {
        endptr++;
    }
    if(*endptr != '\0') return -3;

    return 0;
}

Value *hm_get(HashMap *hm, const char *key) {
    
};

int hm_rehash(HashMap *hm) {
    Node **old_buckets = hm->buckets;
    size_t new_capacity = hm->capacity*2;
    Node **new_buckets = calloc(new_capacity, sizeof(Node *));
    if (!new_buckets) {
        free(new_buckets);
        return -1;
    }
    for (size_t i = 0; i < hm->capacity; i++) {
        Node *cur_node = old_buckets[i];
        while (cur_node != NULL) {
            Node *next = cur_node->next;
            size_t new_index = hash_djb2(cur_node->key) % new_capacity;
            cur_node->next = new_buckets[new_index];
            new_buckets[new_index] = cur_node;

            cur_node = next;
        }
    }
    hm->buckets = new_buckets;
    hm->capacity = new_capacity;
    free(old_buckets);
    return 0;
};
