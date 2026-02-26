#include <stdio.h>
#include <assert.h>
#include "hashmap.h"


void test_hash_consistency() {
    char *key = "test_key";
    unsigned long val = hash_djb2(key);
    unsigned long expected_result = hash_djb2(key);
    assert(val == expected_result);
    printf("Test Hash Consistency: PASSED. {value = %lu, expected_result = %lu}\n", val, expected_result);
}

void test_hash_different_keys() {
    assert(hash_djb2("apple") != hash_djb2("orange"));
    assert(hash_djb2("a") != hash_djb2("b"));
    printf("Test Different Keys: PASSED\n");
}

void test_hash_sensitivity() {
    assert(hash_djb2("String") != hash_djb2("string")); // Регистр
    assert(hash_djb2("test1") != hash_djb2("test2"));   // Один символ
    printf("Test Hash Sensitivity: PASSED\n");
}

void test_hash_empty_string() {
    unsigned long h = hash_djb2("");
    assert(h == HASH); // для алгоритма djb2  (!)
    printf("Test Hash Empty String: PASSED\n");
}


void run_test() {
    test_hash_consistency();
    test_hash_different_keys();
    test_hash_sensitivity();
    test_hash_empty_string();
    // test_hashmap_insert();
}

int main() {
    run_test();
    return 0;
}
