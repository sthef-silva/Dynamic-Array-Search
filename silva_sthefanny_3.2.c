/*
COP3223 Spring 2023 Assignment 3_2
Copyright 2023 Silva, Sthefanny
*/
#include<stdio.h>
#include<stdlib.h> // general purpose memory allocation

int main() {

    //Variables
    int size, x, search, find = 0;
    int *arr;

    //Prompt
    //ask user to input the size of the array
    printf("Please enter the size of the array :");
    scanf("%d", &size);

    //Memory Allocation
    //create a dynamic array of a specific size
    arr = (int*) malloc(size * sizeof(int));

    //Work
    //ask user to input the numbers to initialize the array
    for(x = 0; x < size; x++){
        printf("Please enter the array element: ");
        scanf("%d", &arr[x]);
    }

    //print out the elements of the array
    for(x = 0; x < size; x++){
        printf("element %d = %d\n", x, arr[x]);
    }

    //Check
    //ask user to input the search number
    printf("What number your want to check: ");
    scanf("%d", &search); 

    //Results
    //check if the number is in the array
    for(x = 0; x < size; x++){
        if(arr[x] == search){
            printf("Find number %d in array[%d]\n",search, x);
            find = 1;
            break;
        }
    }
    //free the dynamically allocated memory
    free(arr);

    return 0;
}