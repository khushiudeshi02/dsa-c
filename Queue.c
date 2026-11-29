#include <stdio.h>
int a[10], FRONT = -1, REAR = -1, i, n, x, choice;
void insert();
void display();

void main()
{
    printf("Enter the size of Queue : ");
    scanf("%d", &n);
    do
    {
        printf("\n Queue Operation");
        printf("\n1.Insert \t2.Display \t3.Exit \n");
        printf("\n Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            insert();
            break;
        case 2:
            display();
            break;
        case 3:
            printf("Exit: Program Finished !! ");
            break;
        default:
            printf("Please enter a valid choice 1, 2, 3, 4 \n");
            break;
        }
    } while (choice != 4);
}
void insert()
{
    if (REAR >= n - 1)
    {
        printf(" Queue Overflow ! \n");
    }
    else
    {
        printf(" Enter the element to insert: ");
        scanf("%d", &x);
        REAR++;
        a[REAR] = x;
        if (FRONT == -1)
        {
            FRONT = 0;
        }
    }
}
void display()
{
    if (REAR < 0)
    {
        printf(" Queue is empty ! \n");
    }
    else
    {
        printf(" The elements in the Queue are: \n");
        for (i = FRONT; i < n; i++)
        {
            printf(" %d ", a[i]);
        }
        printf("\n");
    }
}