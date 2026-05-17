#include<stdio.h>
#include<stdlib.h>
#include<time.h>
typedef struct graph{
	int val;
	struct graph **Adresses;
	int edgeNumber;
}Graph;
Graph* addVertex(int val){
	Graph *memloc=malloc(sizeof(Graph));
	memloc->val=val;
	memloc->edgeNumber=-1;
	return memloc;
}
int addEdge(Graph *memloc1,Graph *memloc2){
	if(memloc1->edgeNumber==-1){
		memloc1->Adresses=malloc(sizeof(Graph*));
		memloc1->Adresses[0]=memloc2;
		memloc1->edgeNumber=0;
	}
	else{
		memloc1->Adresses=realloc(memloc1->Adresses,sizeof(Graph*)*(memloc1->edgeNumber+1));
		memloc1->Adresses[memloc1->edgeNumber+1]=memloc2;
		memloc1->edgeNumber++;
	}
	return 0;
}
int removeEdge(Graph *memloc1,Graph *memloc2){
	int i,chgindex=-1;
	if(memloc1->edgeNumber==-1){
		return 1;
	}
	for(i=0;i<=memloc1->edgeNumber;i++){
		if(memloc1->Adresses[i]==memloc2){
			chgindex=i;
			break;
		}
	}
	if(chgindex==-1){
		return 1;
	}
	else{
		for(i=chgindex;i<=(memloc1->edgeNumber-1);i++){
			memloc1->Adresses[i]=memloc1->Adresses[i+1];
		}
		memloc1->Adresses=realloc(memloc1->Adresses,sizeof(Graph*)*(memloc1->edgeNumber-1));
		memloc1->edgeNumber--;
	}
	return 0;
}
int hasEdge(Graph *memloc1,Graph *memloc2){
	int i;
	for(i=0;i<=memloc1->edgeNumber;i++){
		if(memloc1->Adresses[i]==memloc2){
			return 0;
		}
	}
	return 1;
}
int hasDoubleEdge(Graph *memloc1,Graph *memloc2){
	int check=0;
	check=check+hasEdge(memloc1,memloc2);
	if(check==0){
		return 0;
	}
	else{
		return 1;
	}
}
int* getNeighbors(Graph *memloc1){
	int size=memloc1->edgeNumber+1,i;
	int *arr=malloc(sizeof(int)*size);
	for(i=0;i<=size;i++){
		arr[i]=memloc1->Adresses[i]->val;
	}
	return arr;
}
int getDegree(Graph *memloc1){
	return memloc1->edgeNumber+1;
}
int main(){
	int j=4;
	Graph *gr1=addVertex(j);
	printf("%d ",gr1->val);
	Graph *gr2=addVertex(8);
	printf("%d",gr2->val);
	j=addEdge(gr1,gr2);
	printf("\nAdded Edge:- %d",j);
	j=hasEdge(gr1,gr2);
	printf("\nHas Edge:- %d",j);
	int *ja=getNeighbors(gr1);
	printf("OK");
	printf("\nNeighbors Edge First:- %d",ja[0]);
    ja=getNeighbors(gr2);
	printf("\nNeighbors Edge Second:- %d",ja[0]);
	return 0;
}
