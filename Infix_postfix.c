#include <stdio.h>
#include <ctype.h>
int main()
{
    char infix[50], stack[50], postfix[50];
    int top = -1, i, j = 0;
    printf("Enter infix expression: ");
    scanf("%s", infix);
    for (i = 0; infix[i] != '\0'; i++)
    {
        if (isalnum(infix[i]))
        {
            postfix[j++] = infix[i];
        }
        else
        {
            while (top != -1 &&
                   ((stack[top] == '*' || stack[top] == '/') || ((stack[top] == '+' || stack[top] == '-') &&
                                                                 (infix[i] == '+' || infix[i] == '-'))))
            {
                postfix[j++] = stack[top--];
            }
            stack[++top] = infix[i];
        }
    }
    while (top != -1)
    {
        postfix[j++] = stack[top--];
    }
    postfix[j] = '\0';
    printf("Postfix expression: %s", postfix);
    return 0;
}