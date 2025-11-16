#include <stdio.h>
#include <stdlib.h>

#define TABLE_SIZE 7
#define EMPTY -1

int hash_function(int key) {
    return key % TABLE_SIZE;
}

void insert(int table[], int key) {
    int index = hash_function(key);
    int original_index = index;
    int i = 0;

    while (table[index] != EMPTY) {
        if (i >= TABLE_SIZE) {
    printf("Error: Hash table is full. Could not insert %d.\n", key);
    return;
        }
        i++;
        index = (original_index + i) % TABLE_SIZE;
    }
    table[index] = key;
}

void print_table(int table[]) {
    printf("\n--- Final Hash Table ---\n");
    for (int i = 0; i < TABLE_SIZE; i++) {
        if (table[i] == EMPTY) {
    printf("Slot %d: [EMPTY]\n", i);
        } else {
    printf("Slot %d: [%d]\n", i, table[i]);
        }
    }
}

int main() {
    int hash_table[TABLE_SIZE];
    for (int i = 0; i < TABLE_SIZE; i++) {
        hash_table[i] = EMPTY;
    }

    int keys_to_insert[] = {15, 11, 25, 12, 6, 19};
    int num_keys = sizeof(keys_to_insert) / sizeof(keys_to_insert[0]);

    for (int i = 0; i < num_keys; i++) {
insert(hash_table, keys_to_insert[i]);
    }

    print_table(hash_table);

    return 0;
}