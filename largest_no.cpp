
#include <iostream>
using namespace std;

int main()
{
    int a[100], n, max;

    cout << "Enter size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    max = a[0];

    for(int i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            max = a[i];
        }
    }

    cout << "Largest number is: " << max;

    return 0;
}
