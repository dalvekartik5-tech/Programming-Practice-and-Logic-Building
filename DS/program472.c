#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node 
{
    int data;             //size: 4 bytes
    struct node *next;   //size:8 bytes
};                       //size:4 bytes


int main()
{
    struct node obj;
    printf("%d\n",sizeof(obj));

    return EXIT_SUCCESS;
}