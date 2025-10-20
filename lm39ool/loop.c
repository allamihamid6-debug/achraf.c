#include<stdio.h>
int main(void)
{   int user_number; 
    int sum = 0;
    int i = 1;
    printf("enter ur fucking number!");
    scanf("%d",&user_number);

    for(i; i <= user_number; i++)

{
    sum = sum + i;  
}
printf("%d\n", sum);
return 0;
}
