#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
typedef struct{
	int breadth;
	int length;
} Rectangle;
bool AreaFinder(Rectangle *rec){
	printf("\nArea is:- %d",rec->length*rec->breadth);
	return true;
}
bool PerimeterFinder(Rectangle *rec){
	printf("\nPerimeter is:- %d",2*(rec->length+rec->breadth));
	return true;
}
bool initializer(Rectangle *rec,int length,int breadth){
	(*rec).length=length;
	(*rec).breadth=breadth;
	return true;
}
int main(){
	Rectangle *rec1=malloc(sizeof(Rectangle));
	Rectangle *rec2=malloc(sizeof(Rectangle));
	initializer(rec1,23,24);
	AreaFinder(rec1);
	return 1;
}
