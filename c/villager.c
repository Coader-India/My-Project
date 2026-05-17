#include<stdlib.h>
#include<stdio.h>
#include<stdbool.h>
#include<time.h>
#include<threads.h>
#include<unistd.h>
typedef struct{
	int sx;
	int sy;
	int sz;
	int x;
	int y;
	int z;
} World;
typedef struct{
	World *world;
	int current_x;
	int current_y;
	int current_z;
	int to_move_x;
	int to_move_y;
	int to_move_z;
}Villager;
typedef struct{
	World *world;
	int Passthrough;
	int *arr;
}Block;
typedef struct{
	World *world;
	Villager *villager;
	Block *block;
}ThreadValue;
bool WorldGenesis(World *world,int args[6]){
	world->sx=args[0];
	world->sy=args[1];
	world->sz=args[2];
	world->x=args[3];
	world->y=args[4];
	world->z=args[5];
	return true;
}
bool GenesisofLife(World *world,Villager *villager,int x,int y,int z){
	villager->world=world;
	villager->current_x=x;
	villager->current_y=y;
	villager->current_z=z;
	return true;
}
bool BlockInitializer(Block *block, World *world, int **arr_ptr) {
    block->world = world;
    int x_range = world->x - world->sx + 1;
    int z_range = world->z - world->sz + 1;
    int total_elements = x_range * z_range * 3;
    int *arr = (int*)malloc(sizeof(int) * total_elements);
    if (arr == NULL) return false;
    int *temp = arr;
    for(int i = world->sx; i <= world->x; i++) {
        for(int j = world->sz; j <= world->z; j++) {
            *temp = world->sx; 
            temp++;
            *temp = 0;
            temp++;
            *temp = world->sz;
            temp++;
        }
    }
    block->arr = arr;
    block->Passthrough = 0;
    return true;
}
bool VillagerMovement(Block *block,Villager *villager,World *world){
	int villager_current_x=villager->current_x;
	int villager_current_y=villager->current_y;
	int villager_current_z=villager->current_z;
	int random,k;
	while (true){
		random=(rand()%3)-1;
		k=rand()%2;
		if(k==0){
			villager_current_x=villager_current_x+random;
		}
		if(k==1){
			villager_current_z=villager_current_z+random;
		}
		villager->to_move_x=villager_current_x;
		villager->to_move_y=0;
		villager->to_move_z=villager_current_z;
		villager->current_x=villager_current_x;
		villager->current_y=0;
		villager->current_z=villager_current_z;
		printf("\n[%d,%d,%d]",villager->current_x,villager->current_y,villager->current_z);
		sleep(1);
		if(villager->current_x>world->x || villager->current_z>world->z || villager->current_x<world->sx || villager->current_z<world->sz){
			printf("\nVillager is Dead :/ He flew too close to the sun :/");
			break;
		}
	}
	return true;
}

bool BlockLookup(World *world,Block *block,Villager *villager){
	while (1){
		if(villager->current_x>world->x || villager->current_z>world->z || villager->current_x<world->sx || villager->current_z<world->sz){
			break;
	}
	}
	return false;
}
bool ThreadValueInit(ThreadValue *thvalue,World *world,Block *block,Villager *villager){
	thvalue->world=world;
	thvalue->block=block;
	thvalue->villager=villager;
	return true;
}
int main(){
	World *world=malloc(sizeof(World));
	int arr[6]={1,1,1,5,5,5};
	srand(time(NULL));
	WorldGenesis(world,arr);
	Villager *villager=malloc(sizeof(Villager));
	int villager_x=(rand()%world->x)+world->sx;
	int villager_y=0;
	int villager_z=(rand()%world->z)+world->sz;
	GenesisofLife(world,villager,villager_x,villager_y,villager_z);
	//printf("%d",villager->current_x);
	//printf("\n%d",villager->current_y);
	//printf("\n%d",villager->current_z);
	Block *block=malloc(sizeof(Block));
	//int *BlockData=malloc((sizeof(int)*3)*(world->sx*world->z));
	int *BlockData=NULL;
	BlockInitializer(block,world,&BlockData);
	bool java=VillagerMovement(block,villager,world);
	if (java==true){
		exit(1);
	}
	//thrd_t thread;
	ThreadValue *thvalue=malloc(sizeof(ThreadValue));
	ThreadValueInit(thvalue,world,block,villager);
	while(1){
		int j=BlockLookup(world,block,villager);
		if (j){
			printf("Villager is Dead :/ He flew too close to the sun :/");
		}
	}
	free(world);
	free(villager);
	free(block);
	free(BlockData);
	free(thvalue);
	return 0;
}
