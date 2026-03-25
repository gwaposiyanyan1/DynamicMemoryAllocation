#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;
    char choice;

    printf("Enter a Number of elements: ");
    scanf("%d", &n);

    ptr = (int*)malloc(n* sizeof(int));
    if(ptr == NULL){
        printf("Memory allocation failed\n");
        return 1;
    }
    
    printf("Enter Value: \n");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);
    }

    printf("The values are: \n");
    memory_allocation(ptr, n);

    printf("\nDo you want to add more elements? (y/n): ");
    scanf(" %c", &choice);

    if (choice == 'Y' || choice == 'N'){
        int extra; 

        printf("How many elements do you want to add? ");
        scanf("%d", &extra);

        int* temp = realloc(ptr,(n + extra )* sizeof(int));
        if(temp == NULL){
            printf("Memory reallocation failed\n");
        }else{
            ptr = temp;
            printf("Enter additional values: \n");
            for(i = n; i < n + extra; i++){
                scanf("%d", ptr + i);
            }
            n = n + extra;
            printf("The updated values are: ");
            memory_allocation(ptr, n);
        }

    }
    free(ptr);

    return 0;
}