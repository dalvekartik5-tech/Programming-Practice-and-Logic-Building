#include<stdio.h>
#include<stdlib.h>

int summesion(int arr[],int length)
{
    int isum=0;
    for(int i=0;i<length;i++)
    {
        isum+=arr[i];
       
    }
     return isum;
    
}

int main()
{
    int isize=0;
    int icnt=0;
    int *ptr=NULL; 
    int iRet=0;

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
    
    iRet=summesion(ptr,isize);
    printf("sum is: %d\n",iRet);


    //Step3:Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}   