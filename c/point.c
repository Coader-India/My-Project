#include<stdio.h>
int main(){
	int n=10;
	int *ptr=&n;
	int **ptr2=&ptr;
	int new=20;
	**ptr2=new;
	printf("%d",n);
	return 1;
}
