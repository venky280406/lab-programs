#include <stdio.h>

#define MAX 100

int ht[MAX];

void insert(int key, int m) {
    int index, i;
    index = key % m;

    for (i = 0; i < m; i++) {
        if (ht[index] == -1) {
            ht[index] = key;
            printf("Key %d inserted at address: %d\n", key, index);
            return;
        }
        index = (index + 1) % m;
    }

    printf("Hash table is full, key %d cannot be inserted\n", key);
}

void display(int m) {
    int i;
    for (i = 0; i < m; i++) {
        printf("%d: ", i);
        if (ht[i] == -1) {
            printf("empty\n");
        } else {
            printf("%d\n", ht[i]);
        }
    }
}

int main() {
    int m, n, i, key;

    printf("Enter hash table size: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++) {
        ht[i] = -1;
    }

    printf("Enter no. of employee records: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &key);
        insert(key, m);
    }

    display(m);

    return 0;
}
