#include<stdio.h>
#include<stdlib.h>

int main()
{
    float arr[4] = {0.0f};

    printf("Enter the elements of array\n");
    for ( int icount = 0; icount <4; icount++)
    {
        scanf("%f",&arr[icount]);
    }
    
    printf("Elements of array are : \n");
    int count=0;
    for ( count = 0; count < 4; count++)
    {
        printf("%f\n",arr[count]);
    
    }
    
   return EXIT_SUCCESS;
}