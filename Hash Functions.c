#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SIZE 100

struct Employee {
    int key;
    char name[50];
    int isOccupied;
};

struct Employee hashTable[MAX_SIZE];
int m;

void initializeTable() {
    for (int i = 0; i < m; i++) {
        hashTable[i].isOccupied = 0;
        hashTable[i].key = -1;
        strcpy(hashTable[i].name, "EMPTY");
    }
}

int hashFunction(int key) {
    return key % m;
}

void insertRecord(int key, char name[]) {
    int index = hashFunction(key);
    int originalIndex = index;
    int i = 0;

    while (hashTable[index].isOccupied == 1) {
        if (hashTable[index].key == key) {
            printf("Error: Duplicate key %d already exists at address %02d.\n", key, index);
            return;
        }

        i++;
        index = (originalIndex + i) % m;

        if (index == originalIndex) {
            printf("Hash Table Overflow! Cannot insert key %d.\n", key);
            return;
        }
    }

    hashTable[index].key = key;
    strcpy(hashTable[index].name, name);
    hashTable[index].isOccupied = 1;

    if (i == 0) {
        printf("Inserted Key %d at home address %02d.\n", key, index);
    } else {
        printf("Collision occurred! Inserted Key %d at address %02d after %d probe(s).\n", key, index, i);
    }
}

void searchRecord(int key) {
    int index = hashFunction(key);
    int originalIndex = index;
    int i = 0;

    while (hashTable[index].isOccupied == 1) {
        if (hashTable[index].key == key) {
            printf("\nRecord Found at Address %02d -> Key: %d | Name: %s\n",
                   index, hashTable[index].key, hashTable[index].name);
            return;
        }

        i++;
        index = (originalIndex + i) % m;

        if (index == originalIndex) {
            break;
        }
    }

    printf("\nRecord with Key %d not found in the Hash Table.\n", key);
}

void displayTable() {
    printf("\n-----------------------------------------\n");
    printf("Address (L) | Key (K) | Employee Name\n");
    printf("-----------------------------------------\n");
    for (int i = 0; i < m; i++) {
        if (hashTable[i].isOccupied == 1) {
            printf("    %02d      |  %04d   | %s\n", i, hashTable[i].key, hashTable[i].name);
        } else {
            printf("    %02d      |  ----   | [Empty]\n", i);
        }
    }
    printf("-----------------------------------------\n");
}

int main() {
    int n, key, choice;
    char name[50];

    printf("Enter the size of the Hash Table (m <= 100 for 2-digit addresses): ");
    scanf("%d", &m);

    if (m <= 0 || m > MAX_SIZE) {
        printf("Invalid size. Please run again with 1 <= m <= 100.\n");
        return 1;
    }

    initializeTable();

    printf("Enter the number of employee records (N): ");
    scanf("%d", &n);

    if (n > m) {
        printf("Warning: N (%d) exceeds table size m (%d). Only %d records will fit.\n", n, m, m);
    }

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Enter 4-digit Key: ");
        scanf("%d", &key);

        if (key < 1000 || key > 9999) {
            printf("Please enter a valid 4-digit integer key (1000-9999).\n");
            i--;
            continue;
        }

        printf("Enter Employee Name: ");
        scanf(" %[^\n]", name);

        insertRecord(key, name);
    }

    while (1) {
        printf("\n--- Menu ---\n");
        printf("1. Display Hash Table\n");
        printf("2. Search Employee by Key\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displayTable();
                break;
            case 2:
                printf("Enter 4-digit Key to search: ");
                scanf("%d", &key);
                searchRecord(key);
                break;
            case 3:
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
