#include <stdio.h>

int stack[100], i, n, top = -1, choice = 0;

void push();
void pop();
void display();

int main()
{
    printf("enter the number of elements:");
    scanf("%d",&n);

    printf("*********Stack Operations*********");

    while (choice != 4)
    {
        printf("choose from the below options:");
        printf("\n1.push\n2.pop\n3.display\n4.exit\n");
        printf("enter your choice:\n");
        scanf("%d",&choice);

        switch (choice)
        {
            case 1:
            push();
            break;
            
            case 2:
            pop();
            break;

            case 3:
            display();
            break;

            case 4:
            printf("exiting..\n");
            break;

            default:
            printf("invalid choice");
        }
    }
    return 0;
}

void push()
{
    int val;

    if (top == n - 1)
    {
        printf("stack overflow\n");
    }
    else
    {
        printf("enter the number to be inserted:");
        scanf("%d",&val);
        top++;
        stack[top] = val;
    }
}

void pop()
{
    if (top == -1)
    {
        printf("stack underflow\n");
    }
    else
    {
        printf("%d\nis deleted from the stack",stack[top]);
        top--;
    }
}

void display()
{
    if (top == -1)
    {
        printf("stack is empty\n");
    }
    else
    {
        printf("THE STACK ELEMENTS\n");
        for (i = top; i >= 0; i--)
        {
            printf("%d\n",stack[i]);
        }
    }
}