#include<stdio.h>
#include<stdlib.h>

int main()
{
    int arr[4] = {0};

    printf("Enter the elements of array\n");
    for ( int icount = 0; icount <4; icount++)
    {
        scanf("%d",&arr[icount]);
    }
    
    printf("Elements of array are : \n");
    int count=0;
    for ( count = 0; count < 4; count++)
    {
        printf("%d\n",arr[count]);
    
    }
    
   return EXIT_SUCCESS;
}