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
            while (t->next != NULL) t = t->next;
            t->next = p;
        }
    }
}
void insert(int pos) {
    struct node *p, *t = head;
    int i, x;
    p = malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &x);
    p->data = x;

    if (pos == 1) {
        p->next = head;
        head = p;
        return;
    }
    for (i = 1; i < pos - 1 && t != NULL; i++)
        t = t->next;

    if (t == NULL) {
        printf("Invalid position\n");
        free(p);
        return;
    }
    p->next = t->next;
    t->next = p;
}
void display() {
    struct node *t = head;
    while (t != NULL) {
        printf("%d -> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}
int main() {
    int ch, pos;
    do {
        printf("\n1.Create  2.Insert First\n");
        printf("\n3.Insert End  4.Display  5.Exit\n");
        scanf("%d", &ch);

        switch (ch) {
            case 1: create(); break;
            case 2: insert(1); break;
            case 3:
                pos = 1;
                struct node *t;
                t = head;
                while (t != NULL) {
                    pos++;
                    t = t->next;
                }
                insert(pos);
                break;
            case 4: display(); break;
        }
    } while (ch != 5);
    return 0;
}
