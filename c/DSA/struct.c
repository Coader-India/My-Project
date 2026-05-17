#include<stdio.h>
#include<stdlib.h>
typedef struct struc{
	int val;
	struct struc *next;
}Struct;

Struct* newElement(int val,Struct *prev){
	Struct* memloc=malloc(sizeof(Struct));
	memloc->val=val;
	if(prev==NULL){
		memloc->next=NULL;
		return memloc;
	}
	else{
		prev->next=memloc;
		memloc->next=NULL;
		return memloc;
	}
}

void allElements(Struct *first){
	while(first!=NULL){
		printf("%d ",first->val);
		first=first->next;
	}
}
int main(){
	int n,i,j;
	Struct* first,*backup=NULL;
	printf("\nHow many Structs you need??:- ");
	scanf("%d",&n);
	for(i=1;i<=5;i++){
		printf("Enter Element number %d:- ",i);
		scanf("%d",&j);
		if(i==1){
			first=newElement(j,NULL);
			backup=first;
		}
		else{
			backup=newElement(j,backup);
		}
	}
	allElements(first);
	return 0;
}
