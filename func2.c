#include<stdio.h>
#include<string.h>
    
    int even(int a){

    if (a % 2 == 0){
    return 1;
  } else if (a % 2 == 1){
    return 0;
}
}    int main(void)
{   
    int user1;

    printf("wa fi9 a zabi fi9\n");
    scanf("%d", &user1);
    getchar();

    int result = even(user1);

    if (result == 1)
{
    printf("it is even");
}
    else if (result == 0){
    printf("it is odd");
}
    else {
    printf("invalid shit !"); 
}

    
    







return 0;
}
