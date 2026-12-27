#include<iostream>
using namespace std;

int main()
{
    int arr[5]={0};
    int i=0;

    cout<<"Enter the elements : \n";
    for(i=0;i<5;i++)
    {
        cin>>arr[i];
    }

    cout<<"Elements are array : \n";
    for(i=0;i<5;i++)
    {
        cout<<arr[i]<<endl;
    }


    return EXIT_SUCCESS;
}