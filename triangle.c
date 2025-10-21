#include<stdio.h>
#include<string.h>
int main(void)
{
    char pass[20];
    int chances = 3;

    while(chances > 0)
{
    printf("please enter the password\n");
    scanf("%s",pass);
    if (strcmp(pass, "achraf") == 0)
{
    printf("welcome achraf");
        
    break;
}    
    else
{
     chances--;
     printf("wrong password you still have only %d more chances\n ", chances); 
}
       
}
if (chances == 0)
{
     printf("sirr t9wd a wldi");
}  
return 0;
}   
