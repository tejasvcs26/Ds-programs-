#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;
void create() {
    struct node *p, *t;
    int n, i;
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        p = malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &p->data);
        p->next = NULL;

        if (head == NULL)
            head = p;
        else {
            t = head;
            while (t->next) t = t->next;
            t->next = p;
        }
    }
}
void deleteFirst() {
    struct node *t = head;
    if (head == NULL) return;
    head = head->next;
    free(t);
}
void deleteElement() {
    struct node *t = head, *p;
    int x;
    printf("Enter element: ");
    scanf("%d", &x);

    if (head == NULL) return;
    if (head->data == x) {
        deleteFirst();
        return;
    }

    while (t->next && t->next->data != x)
        t = t->next;

    if (t->next) {
        p = t->next;
        t->next = p->next;
        free(p);
    } else
        printf("Element not found\n");
}
void deleteLast() {
    struct node *t = head, *p;
    if (head == NULL) return;

    if (head->next == NULL) {
        free(head);
        head = NULL;
        return;
    }

    while (t->next->next)
        t = t->next;

    p = t->next;
    t->next = NULL;
    free(p);
}
void display() {
    struct node *t = head;
    while (t) {
        printf("%d -> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}
int main() {
    int ch;
    do {
        printf("\n1.Create  2.Delete First\n");
        printf("\n3.Delete Last  4.Display  5.Exit\n");
        scanf("%d", &ch);

        switch (ch) {
            case 1: create(); break;
            case 2: deleteFirst(); break;
            case 3: deleteLast(); break;
            case 4: display(); break;
        }
    } while (ch != 5);
    return 0;
}
