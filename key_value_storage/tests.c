#include <stdio.h>
#include <assert.h>
#include "hashmap.h"


void test_hash_consistency() {
    char *key = "test_key";
    unsigned long val = hash(key);
    unsigned long expected_result = hash(key);
    assert(val == expected_result);
    printf("Test Hash Consistency: PASSED. {value = %ld, expected_result = %ld}\n", val, expected_result);
}

void test_hash_different_keys() {
    assert(hash("apple") != hash("orange"));
    assert(hash("a") != hash("b"));
    printf("Test Different Keys: PASSED\n");
}

void test_hash_sensitivity() {
    assert(hash("String") != hash("string")); // Регистр
    assert(hash("test1") != hash("test2"));   // Один символ
    printf("Test Hash Sensitivity: PASSED\n");
}

void test_hash_empty_string() {
    unsigned long h = hash("");
    assert(h == 5381); // для алгоритма djb2  (!)
    printf("Test Hash Empty String: PASSED\n");
}

/* TODO: add long strings that can cause overflow */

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
