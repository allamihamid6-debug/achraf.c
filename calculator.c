#include<stdio.h>
#include<string.h>
    double add(double a,double b){
    return a + b;
}
    double sub(double a,double b){
    return a - b;
}
    double mul(double a,double b){
    return a * b;
}
    double div(double a,double b){
    return a / b;
}
int main(void){
    int user1;
    int user2;
    int userchoice;

    printf("1)add\n2)sub\n3)mul\n4)div\n");
    scanf("%d",&userchoice);
    getchar();

if (userchoice == 1){
    printf("enter the numbers\n");
    scanf("%d %d", &user1, &user2);
    getchar();
    int result = add(user1, user2);
    printf("the result is %d", result);
}
if (userchoice == 2){
    printf("enter the numbers\n");
    scanf("%d %d", &user1, &user2);
    getchar();
    int result = sub(user1, user2);
    printf("the result is %d", result);
}
if (userchoice == 3){
    printf("enter the numbers\n");
    scanf("%d %d", &user1, &user2);
    getchar();
    int result = mul(user1, user2);
    printf("the result is %d", result);
}
if (userchoice == 4){
    printf("enter the numbers\n");
    scanf("%d %d", &user1, &user2);
    getchar();
    int result = div(user1, user2);
    printf("the result is %d", result);
}
return 0;
}
