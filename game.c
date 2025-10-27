#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void){
    int tries = 5;
    int game_num;
    int user_num;
    srand(time(0));
    game_num = rand() % 50 + 1;

         printf("guess the number that we choose between 1 and 50\n ");

    while(tries > 0)
{
         scanf("%d", &user_num);
    
    if(user_num < game_num)
{        printf("higher body !\n");
         tries--;
}
    else if (user_num > game_num)
{        printf("ow man lower lower !\n");
         tries--;
}
    else if (user_num == game_num)
{ 
        printf("you got it body it is %d", user_num);
    break;
}
}    if (tries == 0)

     printf("GG bro no more tries ");




                   



return 0;
}
