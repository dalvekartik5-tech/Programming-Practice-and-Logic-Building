#include<stdio.h>
#include<stdlib.h>

void display(int arr[],int length)
{
    for(int i=0;i<length;i++)
    {
        printf("%d\n",arr[i]);
    }
    
}

int main()
{
    int isize=0;
    int icnt=0;
    int *ptr=NULL; 

    printf("Enter number of elements : \n");
    scanf("%d",&isize);

    //Step1:Allocate the memory
    ptr= (int *) malloc(sizeof(int)*5);

    //Step2: Use the memory
    printf("Enter the elements : \n");
    for(icnt=0;icnt<isize;icnt++)
    {
       scanf("%d",&ptr[icnt]);
    }
    printf("Elements are : \n");
    display(ptr,isize);

    //Step3:Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}   