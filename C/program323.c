#include<stdio.h>
#include<stdlib.h>

void display()
{
    
}

int main()
{
    int isize=0;
    printf("Enter number of elements : \n");
    scanf("%d",&isize);

    int *ptr=NULL; 

    //Step1:Allocate the memory
    ptr= (int *) malloc(sizeof(int)*5);

    //Step2: Use the memory

    //Step3:Free the memory
    free(ptr);
    return EXIT_SUCCESS;
}   