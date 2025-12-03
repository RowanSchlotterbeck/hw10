#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node* insert(struct node *head, int val) {
    struct node *n = malloc(sizeof(struct node));
    n->data = val;
    n->next = head;
    return n;
}

struct node* delete(struct node *head, int val) {
    struct node *cur = head, *prev = NULL;

    while (cur != NULL && cur->data != val) {
        prev = cur;
        cur = cur->next;
    }

    if (cur == NULL) return head;

    if (prev == NULL) head = cur->next;
    else prev->next = cur->next;

    free(cur);
    return head;
}

void print(struct node *head) {
    struct node *p = head;
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

int main() {
    struct node *head = NULL;
    int choice, x;

    while (1) {
        printf("1 Insert\n2 Delete\n3 Print\n4 Quit\n");
        scanf("%d", &choice);

        if (choice == 1) {
            scanf("%d", &x);
            head = insert(head, x);
        } 
        else if (choice == 2) {
            scanf("%d", &x);
            head = delete(head, x);
        } 
        else if (choice == 3) {
            print(head);
        }
        else break;
    }

    return 0;
}
