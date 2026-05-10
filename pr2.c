#include <stdio.h>

int main(void)
{
    char*name[100];

    printf("enter your name:");
    scanf("%99s",name);

    printf("hello,%s",name);
}