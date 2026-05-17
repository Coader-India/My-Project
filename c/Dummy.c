#include<stdio.h>
#include<stdlib.h>

typedef struct dummyint {
    struct dummyint *adress;
    int value;
} dint;

typedef struct dummyelement {
    struct dummyelement *adress;
    int value;
    struct dummyelement *nextadress;
} daelement;

typedef struct {
    int index;
    daelement *adress;
} darray;

dint* getdint(int val) {
    dint* memloc = malloc(sizeof(dint));
    memloc->adress = memloc;
    memloc->value = val;
    return memloc;
}

dint* dintadress(dint* dummy) {
    return dummy->adress;
}

daelement* makeelement(daelement* prevelement, dint* genesis) {
    daelement* memloc = malloc(sizeof(daelement));
    memloc->adress = memloc;
    memloc->value = genesis->value;
    memloc->nextadress = NULL;
    
    if(prevelement != NULL) {
        prevelement->nextadress = memloc;
    }
    
    return memloc;  
}

darray* append(int index, dint* genesis, daelement *memlocation) {
    darray* memloc = malloc(sizeof(darray));
    memloc->index = index;  
    daelement *newElement;
    if(index == 0) {
        newElement = makeelement(NULL, genesis);
    } else {
        newElement = makeelement(memlocation->adress, genesis);
    }
    memloc->adress = newElement;  
    return memloc;  
}
int main() {
    dint* j = getdint(40);
    dint* k = getdint(30);
    dint* sum = getdint(j->value + k->value);
    printf("Address of j: %p\n", dintadress(j));
    printf("Sum: %d\n", sum->value);
    darray* arr = append(0, j, NULL);
    if(arr != NULL && arr->adress != NULL) {
        printf("Array element value: %d", arr->adress->value);
    } else {
        printf("Failed to create array element");
    }
    darray* arr1=append(1,k,arr->adress);
    printf(", %d",arr1->adress->value);
    free(j);
    free(k);
    free(sum);
    free(arr->adress);
    free(arr);
    return 0;
}
