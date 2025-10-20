#include<stdio.h>

int main(void)
{
    int i;
    int user;

    printf("enter any number u want to ");
    scanf("%d", &user);

    for(i = 1; i <= user; i++)
{
    if(i % 2 == 0)
printf("%d\n", i);
}



return 0;
}
