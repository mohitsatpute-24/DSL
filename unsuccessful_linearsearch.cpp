#include<iostream>
using namespace std;
int main()
{
    int arr[5] = {10,20,30,40,50};
    int search,i;

    cout<<"enter number to search:";
    cin>>search;

    for(i=0;i<5;i++)
    {
        if(arr[i] == search)
        {
            cout<<"element found at position"<<i+1;
            return 0;
        }
    }
    cout<<"element not found";
    return 0;
}