#include "key_value_storage/hashmap.h"
#include <stdio.h>

int main(void) {

    HashMap *hm = hm_create_with_capacity(8);

    hm_insert(hm, "key1", "test1");

    const char *s = hm_get(hm, "key1");

    for (size_t i = 0; s[i] != '\0'; i++)
    {
        printf("%c", s[i]);
    }
    
    return 0;    
}
