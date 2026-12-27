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
     int i=0;

    cout<<"Enter the elements : \n";
    for(i=0;i<isize;i++)
    {
        cin>>ptr[i];
    }
     cout<<"Elements are array : \n";
    for(i=0;i<isize ;i++)
    {
        cout<<ptr[i]<<endl;
    }

    //Step 3: Free the memory
    delete []ptr;

    return EXIT_SUCCESS;
}