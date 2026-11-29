#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

int count(void) {
    int c = 0;
    for (struct Node *t = head; t != NULL; t = t->next)
        c++;
    return c;
}

void insertAt(int value, int pos) {
    if (pos < 1 || pos > count() + 1) {
        printf("Invalid position\n");
        return;
    }
    struct Node *node = malloc(sizeof(struct Node));
    if (node == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    node->data = value;

    // link points to the pointer that must be changed
    struct Node **link = &head;
    for (int i = 1; i < pos; i++)
        link = &(*link)->next;

    node->next = *link;
    *link = node;
    printf("%d inserted\n", value);
}

void deleteAt(int pos) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (pos < 1 || pos > count()) {
        printf("Invalid position\n");
        return;
    }
    struct Node **link = &head;
    for (int i = 1; i < pos; i++)
        link = &(*link)->next;

    struct Node *temp = *link;
    *link = temp->next;
    printf("%d deleted\n", temp->data);
    free(temp);
}

void search(int key) {
    int pos = 1;
    for (struct Node *t = head; t != NULL; t = t->next, pos++) {
        if (t->data == key) {
            printf("%d found at position %d\n", key, pos);
            return;
        }
    }
    printf("%d not found\n", key);
}

void display(void) {
    for (struct Node *t = head; t != NULL; t = t->next)
        printf("%d -> ", t->data);
    printf("NULL\n");
}

void reverse(void) {
    struct Node *prev = NULL, *curr = head, *next;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
    printf("List reversed\n");
}

void freeList(void) {
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int readInt(const char *msg) {
    int x;
    printf("%s", msg);
    if (scanf("%d", &x) != 1) {
        printf("Invalid input. Exiting...\n");
        freeList();
        exit(1);
    }
    return x;
}

int main(void) {
    int choice, value, pos;

    do {
        printf("\n1.Insert Beginning  2.Insert End  3.Insert Position\n");
        printf("4.Delete Beginning  5.Delete End  6.Delete Position\n");
        printf("7.Search  8.Display  9.Count  10.Reverse  0.Exit\n");
        choice = readInt("Enter choice: ");

        switch (choice) {
            case 1:
                insertAt(readInt("Enter value: "), 1);
                break;
            case 2:
                insertAt(readInt("Enter value: "), count() + 1);
                break;
            case 3:
                value = readInt("Enter value: ");
                pos = readInt("Enter position: ");
                insertAt(value, pos);
                break;
            case 4:
                deleteAt(1);
                break;
            case 5:
                deleteAt(count());
                break;
            case 6:
                deleteAt(readInt("Enter position: "));
                break;
            case 7:
                search(readInt("Enter value to search: "));
                break;
            case 8:
                display();
                break;
            case 9:
                printf("Number of nodes: %d\n", count());
                break;
            case 10:
                reverse();
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 0);

    freeList();
    return 0;
}