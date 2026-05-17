#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

char* homeScreen(){
    static char fileName[500] = {0};  // Static so we can return it
    char input[200] = {};
    
    printf("Welcome to Hana Advanced Text Editor! HATE :/ \n");
    printf("Commands: \n");
    printf("  Create filename.txt - create a new file!\n");
    printf("  Edit filename.txt --r - edit existing file (read-only with --r)\n");
    printf("> ");
    
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0';
    
    // Parse command and filename
    char command[20] = {0};
    char filename[500] = {0};
    int readOnly = 0;
    
    sscanf(input, "%s %s", command, filename);  // Simple parsing
    
    // Check for --r flag
    if(strstr(input, "--r")) {
        readOnly = 1;
    }
    
    if(strcmp(command, "Create") == 0) {
        if(readOnly) {
            printf("The Will and the Immortal Text Editor of the Great Hana is Unshakable by a mere read-only flag!\n");
            exit(0);
        }
        
        FILE* fp = fopen(filename, "w");
        if(!fp) {
            printf("Failed to create file!\n");
            exit(0);
        }
        fprintf(fp, "Welcome to HATE!");
        fclose(fp);
        strcpy(fileName, filename);
        printf("Created: %s\n", fileName);
        return fileName;
    }
    else if(strcmp(command, "Edit") == 0) {
        const char* mode = readOnly ? "r" : "r+";
        FILE* fp = fopen(filename, mode);
        
        if(!fp) {
            printf("File doesn't exist. Create it? [Y/n]: ");
            char choice = getchar();
            getchar(); // Consume newline
            
            if(tolower(choice) == 'y') {
                fp = fopen(filename, "w");
                if(!fp) exit(0);
                fprintf(fp, "Welcome to HATE!");
                fclose(fp);
                strcpy(fileName, filename);
                printf("Created and opened: %s\n", fileName);
                return fileName;
            }
            else {
                printf("Byebye!\n");
                exit(0);
            }
        }
        
        fclose(fp);
        strcpy(fileName, filename);
        printf("Opened: %s (%s mode)\n", fileName, readOnly ? "read-only" : "read-write");
        return fileName;
    }
    
    printf("Unknown command!\n");
    return NULL;
}

int main(){
    char* file = homeScreen();
    if(file) printf("\nReady to edit: %s\n", file);
    return 0;
}