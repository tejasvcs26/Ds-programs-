#include<stdio.h>
#include<stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
struct Node* createNode(int data) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}
void insertEnd(struct Node **head, int data) {
    struct Node *newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}
void display(struct Node *head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
void sortList(struct Node *head) {
    if (head == NULL) {
        printf("List is empty, cannot sort.\n");
        return;
    }
    struct Node *i, *j;
    int temp;
    for (i = head; i->next != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
    printf("List sorted successfully.\n");
}
void reverseList(struct Node **head) {
    if (*head == NULL) {
        printf("List is empty, cannot reverse.\n");
        return;
    }
    struct Node *prev = NULL;
    struct Node *curr = *head;
    struct Node *next = NULL;

    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    *head = prev;
    printf("List reversed successfully.\n");
}
void concatenateLists(struct Node **head1, struct Node **head2) {
    if (*head1 == NULL) {
        *head1 = *head2;
    } else if (*head2 != NULL) {
        struct Node *temp = *head1;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = *head2;
    }
    *head2 = NULL;
    printf("Lists concatenated into List 1 successfully.\n");
}
int main() {
    struct Node *head1 = NULL;
    struct Node *head2 = NULL;
    int choice, value;

    while (1) {
        printf("\n--- SINGLY LINKED LIST OPERATIONS ---\n");
        printf("1. Insert into List 1\n");
        printf("2. Insert into List 2\n");
        printf("3. Display List 1 & List 2\n");
        printf("4. Sort List 1\n");
        printf("5. Reverse List 1\n");
        printf("6. Concatenate List 2 into List 1\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value for List 1: ");
                scanf("%d", &value);
                insertEnd(&head1, value);
                break;
            case 2:
                printf("Enter value for List 2: ");
                scanf("%d", &value);
                insertEnd(&head2, value);
                break;
            case 3:
                printf("List 1: ");
                display(head1);
                printf("List 2: ");
                display(head2);
                break;
            case 4:
                sortList(head1);
                printf("Sorted List 1: ");
                display(head1);
                break;
            case 5:
                reverseList(&head1);
                printf("Reversed List 1: ");
                display(head1);
                break;
            case 6:
                concatenateLists(&head1, &head2);
                printf("Concatenated List 1: ");
                display(head1);
                break;
            case 7:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}

