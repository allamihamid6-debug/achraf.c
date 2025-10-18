#include<stdio.h>
#include<string.h>

int main(void){
    char full_name[30];
    char gender[20];
    char status[20];
    char country[20];
    char city[20];
    int age;
    
    printf("what is your full name?\n");
    fgets(full_name, sizeof(full_name), stdin);
    full_name[strcspn(full_name, "\n")] = 0;

    printf("how old are you %s?\n", full_name);
    scanf("%i",&age);
    getchar();

    printf("are you a male or femal?\n");
    fgets(gender, sizeof(gender), stdin);
    gender[strcspn(gender, "\n")] = 0;

    printf("what is you status at this moment?\n");
    fgets(status, sizeof(status), stdin);
    status[strcspn(status, "\n")] = 0;

    printf("wich country you live right now?\n");
    fgets(country, sizeof(country), stdin);
    country[strcspn(country, "\n")] = 0;

    printf("how about the city?\n");  
    fgets(city, sizeof(city), stdin );
    city[strcspn(city, "\n")] = 0;
    
    if (age >= 18 && strcmp(status, "single") == 0)
{
printf("congrats you are a member now you can visit us tomorow irl for more informations");
}















return 0;
}
