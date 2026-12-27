#include<stdio.h>
#include<stdlib.h>

void display(int ptr[])
{
    for(int i=0;i<7;i++)
    {
        printf("%d\n",*(ptr+i));
    }
    
}

int main()
{
    int arr[7]={10,20,30,40,50,60,70};
    display(arr);   //display(100):base address of arr

    return EXIT_SUCCESS;
}