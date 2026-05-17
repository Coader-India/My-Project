#include<stdio.h>
int main(){
int integer;
printf("Enter Integer:- ");
scanf("%d",&integer);
int *ptr=&integer;
printf("Integer:- %d and Adress:- %p",integer,(void*)ptr);
*ptr=20;
printf("\n%d",integer);
return 1;
}
