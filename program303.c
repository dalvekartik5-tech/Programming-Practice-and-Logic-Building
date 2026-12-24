#include<stdio.h>
#include<stdlib.h>

int main()
{
    int arr[4] = {0};

    printf("Enter the elements of array\n");
    scanf("%d",&arr[0]);
    scanf("%d",&arr[1]);
    scanf("%d",&arr[2]);
    scanf("%d",&arr[3]);

    printf("Elements of array are : \n");
    int count=0;
    for ( count = 0; count < 4; count++)
    {
        printf("%d\n",arr[count]);
    
    }
    
   return EXIT_SUCCESS;
}