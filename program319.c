#include<stdio.h>
#include<stdlib.h>

void display(int arr[],int length)
{
    for(int i=0;i<length;i++)
    {
        printf("%d\n",*(arr+i));
    }
    
}

int main()
{
    int arr[7]={10,20,30,40,50,60,70};
    display(arr,7);   //display(100):base address of arr

    return EXIT_SUCCESS;
}