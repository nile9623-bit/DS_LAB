#include <stdio.h>

typedef struct {
    int key;
    char name[50];
} Employee;

int hashFunction(int key, int m) {
    return key % m;
}

void insertRecord(Employee ht[], int m, int *count, int key, const char *name) {
    if (*count >= m) {
        printf("Hash Table is full! Cannot insert key %04d.\n", key);
        return;
    }

    int index = hashFunction(key, m);
    while (ht[index].key != -1) {
        index = (index + 1) % m;
    }

    ht[index].key = key;
    snprintf(ht[index].name, sizeof(ht[index].name), "%s", name);
    (*count)++;
    printf("Inserted key %04d at address %02d.\n", key, index);
}

void displayTable(const Employee ht[], int m) {
    printf("\n--- Hash Table Contents ---\n");
    printf("Address | Key  | Name\n");
    printf("--------+------+-----------------\n");
    for (int i = 0; i < m; i++) {
        if (ht[i].key != -1)
            printf("   %02d   | %04d | %s\n", i, ht[i].key, ht[i].name);
        else
            printf("   %02d   | ---- | [Empty]\n", i);
    }
}

int main() {
    int m, n, key, count = 0;
    char name[50];
    Employee ht[100];

    printf("Enter table size m (<=100) and records N: ");
    scanf("%d %d", &m, &n);

    for (int i = 0; i < m; i++)
        ht[i].key = -1;

    for (int i = 0; i < n; i++) {
        printf("Record %d (Key & Name): ", i + 1);
        scanf("%d %49s", &key, name);
        insertRecord(ht, m, &count, key, name);
    }

    displayTable(ht, m);
    return 0;
}
