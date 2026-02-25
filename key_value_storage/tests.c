#include <stdio.h>
#include <assert.h>
#include "hashmap.h"


void test_hash_consistency() {
    char *key = "test_key";
    assert(hash(key) == hash(key));
    printf("Test Hash Consistency: PASSED\n");
}



void run_test() {
    test_hash();
    // test_hashmap_insert();
}

int main() {
    run_test();
    return 0;
}
