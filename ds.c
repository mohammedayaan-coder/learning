#include <stdio.h>
#include <stdlib.h>

#define SIZE 100
void enqueue();
void dequeue();
void show();
int inp_arr[SIZE];
int rear = - 1;
int front = - 1;

void main()
{
    int ch;
    while (1)
    {
        printf("1.enquqe opertation\n");
        printf("2.Dequeue operation\n");
        printf("3.show\n");
        printf("4.exit\n");
        printf("enter your choice of operations :");
        scanf("%d",&ch);
        switch (ch)
        {
            case 1:
            enqueue();
            break;
            case 2:
            dequeue();
            break;
            case 3:
            show();
            break;
            case 4:
            exit(0);
            default:
            printf("incorrect choice\n");
        }
    }
}

void enqueue()
{
    int insert_item;
    if (rear == SIZE - 1)
    {
        printf("overflow\n");
    }
    else
    {
        if (front == -1)

        front = 0;
        printf("element to be inserted in the queue :\n");
        scanf("%d",&insert_item);
        rear++;
        inp_arr[rear] = insert_item;
    }
}

void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("underflow");
    }
    else
    {
        printf("element deleted from the queue %d\n",inp_arr[front]);
        front++;
    }
}

void show()
{
    if (front == -1)
    {
        printf("it is empty\n");
    }
    else
    {
        printf("Queue :");
        for (int i = front; i <= rear; i++)
        {
            printf("%d",inp_arr[i]);
            printf("\n");
        }
    }
}