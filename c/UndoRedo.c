#include<stdio.h>
#include<stdbool.h>
#include<string.h>
#include<stdlib.h>
typedef struct node{
    char Save[50];
    struct node* next;
    struct node* prev;
} SaveState;
SaveState* newStateCreator(char Save[50]){
    SaveState* state = (SaveState*)malloc(sizeof(SaveState));
    if(!state) return NULL;
    strcpy(state->Save, Save);
    state->next = NULL;
    state->prev = NULL;
    return state;
}
SaveState* newState(SaveState* current, char Save[50]){
    if(!current) return newStateCreator(Save);
    SaveState* newSaveState = newStateCreator(Save);
    if(!newSaveState) return NULL;
    if(current->next) {
        SaveState* temp = current->next;
        while(temp) {
            SaveState* next = temp->next;
            free(temp);
            temp = next;
        }
    }
    newSaveState->prev = current;
    newSaveState->next = NULL;
    current->next = newSaveState;   
    return newSaveState;
}
void ClearMem(SaveState* state){
    SaveState* current = state;
    while(current){
        SaveState* next = current->next;
        free(current);
        current = next;
    }
}
int main(){
    printf("Commands: \\undo, \\redo, \\quit\n");
    SaveState* currentState = newStateCreator("");
    char input[50] = {0};
    while(true){
        printf("\nCurrent: %s", currentState->Save);
        printf("\n> ");
        fgets(input, sizeof(input), stdin);
        input[strcspn(input, "\n")] = '\0';
        if(strcmp(input, "\\quit") == 0) {
            break;
        }
        else if(strcmp(input, "\\undo") == 0) {
            if(currentState->prev != NULL) {
                currentState = currentState->prev;
                printf("\n[Undo: %s]", currentState->Save);
            } else {
                printf("\n[Can't undo - no history]");
            }
        }
        else if(strcmp(input, "\\redo") == 0) {
            if(currentState->next != NULL) {
                currentState = currentState->next;
                printf("\n[Redo: %s]", currentState->Save);
            } else {
                printf("\n[Can't redo]");
            }
        }
        else {
            currentState = newState(currentState, input);
            printf("\n[Saved: %s]", input);
        }
    }
        SaveState* head = currentState;
    while(head->prev) head = head->prev;
    ClearMem(head);
    
    return 0;
}