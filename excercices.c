#include<stdio.h>

int main(void)
{
    int  num;
    int sum = 0; 

    while(1)
{                
    printf("yowww dumb ass enter a random number ");
    scanf("%i", &num);

    if(num != 1)
{
    sum += num;
}
   else if (num == 1)
{
    break;
}
}
    printf("all right you got the special one you total score is %i", sum += num);



return 0;
}
