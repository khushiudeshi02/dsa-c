#include <stdio.h>

int deque[5];
int front = -1, rear = -1;

void insertFront()
{
    int x;

    if ((front == 0 && rear == 4) || front == rear + 1)
    {
        printf("Deque is full\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &x);

    if (front == -1)
        front = rear = 0;
    else if (front == 0)
        front = 4;
    else
        front--;

    deque[front] = x;
}

void insertRear()
{
    int x;

    if ((front == 0 && rear == 4) || front == rear + 1)
    {
        printf("Deque is full\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &x);

    if (front == -1)
        front = rear = 0;
    else if (rear == 4)
        rear = 0;
    else
        rear++;

    deque[rear] = x;
}

void deleteFront()
{
    if (front == -1)
    {
        printf("Deque is empty\n");
        return;
    }

    printf("Deleted: %d\n", deque[front]);

    if (front == rear)
        front = rear = -1;
    else if (front == 4)
        front = 0;
    else
        front++;
}

void deleteRear()
{
    if (front == -1)
    {
        printf("Deque is empty\n");
        return;
    }

    printf("Deleted: %d\n", deque[rear]);

    if (front == rear)
        front = rear = -1;
    else if (rear == 0)
        rear = 4;
    else
        rear--;
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("Deque is empty\n");
        return;
    }

    i = front;

    printf("Deque: ");

    while (1)
    {
        printf("%d ", deque[i]);

        if (i == rear)
            break;

        i = (i + 1) % 5;
    }

    printf("\n");
}

int main()
{
    int choice;
    do
    {
        printf("\n1. Insert Front");
        printf("\n2. Insert Rear");
        printf("\n3. Delete Front");
        printf("\n4. Delete Rear");
        printf("\n5. Display");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            insertFront();
            break;
        case 2:
            insertRear();
            break;
        case 3:
            deleteFront();
            break;
        case 4:
            deleteRear();
            break;
        case 5:
            display();
            break;
        case 6:
            printf("Exit");
            break;
        default:
            printf("Invalid choice");
        }

    } while (choice != 6);

    return 0;
}