#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;

    printf ("Enter number of Elements: ");
    scanf("%d", &n);

    ptr = (int*)malloc(n* sizeof(int));

    if(ptr == NULL){
        prtintf("Memory allovation failed\n");
        return 1;
    }
    
    printf("Enter value: ");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);
    }
    
    printf("Values are: ");
    displayData(ptr,n);

    free(ptr);

    return 0;
