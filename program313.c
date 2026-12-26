#include<stdio.h>
#include<stdlib.h>

void display(int ptr[])
{
    printf("%d\n",*ptr);

    ptr++;
    printf("%d\n",*ptr);

    ptr++;
    printf("%d\n",*ptr);
    
    ptr++;
    printf("%d\n",*ptr);
    
}

int main()
{
    int arr[5]={10,20,30,40,50};
    display(arr);   //display(100):base address of arr

    return EXIT_SUCCESS;
}