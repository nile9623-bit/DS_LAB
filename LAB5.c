#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
typedef struct node NODE;

NODE *head = NULL;

NODE *getnode(int x) {
    NODE *n = (NODE *)malloc(sizeof(NODE));
    if (n == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    n->data = x;
    n->next = NULL;
    return n;
}

void insert_first(int x) {
    NODE *n = getnode(x);
    n->next = head;
    head = n;
}

void insert_end(int x) {
    NODE *n = getnode(x);
    if (head == NULL) {
        head = n;
        return;
    }
    NODE *t = head;
    while (t->next != NULL)
        t = t->next;
    t->next = n;
}

/* Position is 1-based: pos 1 = first node */
void insert_pos(int x, int pos) {
    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1) {
        insert_first(x);
        return;
    }
    NODE *t = head;
    int i;
    for (i = 1; i < pos - 1 && t != NULL; i++)
        t = t->next;
    if (t == NULL) {
        printf("Position out of range\n");
        return;
    }
    NODE *n = getnode(x);
    n->next = t->next;
    t->next = n;
}

void display(void) {
    NODE *t = head;
    if (t == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("List: ");
    while (t != NULL) {
        printf("%d -> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}
void delete_first(void) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    NODE *t = head;
    head = head->next;
    printf("Deleted: %d\n", t->data);
    free(t);
}

void delete_last(void) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (head->next == NULL) {
        printf("Deleted: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }
    NODE *prev = NULL, *cur = head;
    while (cur->next != NULL) {
        prev = cur;
        cur = cur->next;
    }
    prev->next = NULL;
    printf("Deleted: %d\n", cur->data);
    free(cur);
}

void delete_element(int key) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    NODE *prev = NULL, *cur = head;
    while (cur != NULL && cur->data != key) {
        prev = cur;
        cur = cur->next;
    }
    if (cur == NULL) {
        printf("Element %d not found\n", key);
        return;
    }
    if (prev == NULL)
        head = cur->next; /* key is in the first node */
    else
        prev->next = cur->next;
    printf("Deleted: %d\n", cur->data);
    free(cur);
}

int main() {
    int choice, x, pos, n, i;

    printf("Enter number of nodes to create the list: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &x);
        insert_end(x);
    }
    display();

    while (1) {
        printf("\n--- MENU ---\n");
        printf("1. Insert at first position\n");
        printf("2. Insert at any position\n");
        printf("3. Insert at end\n");
        printf("4. Delete first element\n");
        printf("5. Delete specified element\n");
        printf("6. Delete last element\n");
        printf("7. Display\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter value: ");
            scanf("%d", &x);
            insert_first(x);
            break;
        case 2:
            printf("Enter value and position: ");
            scanf("%d %d", &x, &pos);
            insert_pos(x, pos);
            break;
        case 3:
            printf("Enter value: ");
            scanf("%d", &x);
            insert_end(x);
            break;
        case 4:
            delete_first();
            break;
        case 5:
            printf("Enter element to delete: ");
            scanf("%d", &x);
            delete_element(x);
            break;
        case 6:
            delete_last();
            break;
        case 7:
            display();
            break;
        case 8:
            exit(0);
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}
