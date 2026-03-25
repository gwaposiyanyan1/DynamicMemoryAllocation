#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;

    printf("Enter a Number of elements: ");
    scanf("%d", &n);

    ptr = (int*)calloc(n, sizeof(int));
    if(ptr == NULL){
        printf("Memory allocation failed\n");
        return 1;
    }
    
    printf("\nInitial value (after calloc): ");
    memory_allocation(ptr, n);


    printf("\nEnter Value: \n");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);
    }

    printf("The values are: ");
    memory_allocation(ptr, n);

    free(ptr);

    return 0;
}
