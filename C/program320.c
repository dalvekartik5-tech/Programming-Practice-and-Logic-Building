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
    int arr[5]={10,20,30,40,50};
    display(arr,5);   //display(100):base address of arr

    return EXIT_SUCCESS;
}