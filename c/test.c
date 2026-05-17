#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<stdbool.h>
#include<ctype.h>
#include<time.h>
typedef struct table{
    char* Identifier;
    struct table* PointsTo;
}Table;
typedef struct db{
    char* Identifier;
    char* TableIdentifiers;
    Table* TableAdresses;
    int TableCount;
}Database;
Database* createDatabase(bool PSKY_PROTECTED,char name[]){
    //PSKYIGNORED
    Database* db=malloc(sizeof(Database));
    db->Identifier=malloc(sizeof(*name));
    strcpy(db->Identifier,name);
    db->TableIdentifiers=NULL;
    db->TableAdresses=NULL;
    db->TableCount=0;
    printf("\n[ok] Database %s Created!",db->Identifier);
    return db;
}
Table* createTable(Database* db,char* name){
    if(strcmp(*name,"")==0){
        printf("\n[!] Table Name Cannot be Empty!");
        return NULL;
    }
    int check=sizeof(db->TableIdentifiers);
    if(!check){
        Table* table=malloc(sizeof(Table));
        if(!table){
            printf("\n[!] Cannot Create Table Due to low memory!");
            return NULL;
        }
        table->Identifier=malloc(sizeof(*name));
        strcpy(table->Identifier,*name);
        table->PointsTo=NULL;
        db->TableIdentifiers=malloc(sizeof(name));
        strcpy(db->TableIdentifiers[0],table->Identifier);
        db->TableAdresses=malloc(sizeof(Table*));
        db->TableAdresses=table;
        db->TableCount=db->TableCount+1;
        printf("\n[ok] Table %s has Been Created in Database %s",table->Identifier,db->Identifier);
        return table;
    }
    else{
        Table* table=malloc(sizeof(Table));
        if(!table){
            printf("\n[!] Cannot Create Table Due to low memory!");
            return NULL;
        }
        table->Identifier=malloc(sizeof(*name));
        strcpy(table->Identifier,*name);
        table->PointsTo=NULL;
        db->TableIdentifiers=realloc(db->TableIdentifiers,sizeof(db->TableIdentifiers)+sizeof(name));
        db->TableCount=db->TableCount+1;
        strcpy(db->TableIdentifiers[db->TableCount],*name);
        db->TableAdresses=realloc(db->TableAdresses,sizeof(db->TableAdresses)+sizeof(Table*));
        db->TableAdresses[db->TableCount]=table;
        printf("\n[ok] Table %s has Been Created in Database %s",table->Identifier,db->Identifier);
        return table;
    }
    return NULL;

}
int main(){
    Database* db=createDatabase(false,"Hello");
    printf("%s",db->Identifier);

    return 0;
}