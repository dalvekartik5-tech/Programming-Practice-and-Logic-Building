#include<iostream>
using namespace std;

int main()
{
    int *ptr=NULL;
    int isize=0;

    cout<<"Enter number of elements : \n";
    cin>>isize;

    //step 1 : Allocate the memory
    ptr = new int (isize);

    //Step 2: Use the memory
     

    //Step 3: Free the memory
    delete []ptr;

    return EXIT_SUCCESS;
}