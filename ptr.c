#include<stdio.h>

void func1(int* a, int* b){
    int zabi = *a;
    *a = *b;
    *b = zabi;
}
int main(void){
    int a = 5;
    int b = 9;
   
    func1(&a, &b); 
    printf("%d\n%d\n", a, b);
    printf("%d\n%d", *a, *b);
    




return 0;
}
