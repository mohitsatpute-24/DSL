
#include <iostream>
using namespace std;

int main()
{
    int a[100], n, pos, num;

    cout << "Enter size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter position: ";
    cin >> pos;

    cout << "Enter number to insert: ";
    cin >> num;

    for(int i = n; i >= pos; i--)
    {
        a[i] = a[i-1];
    }

    a[pos-1] = num;
    n++;

    cout << "Array after insertion: ";

    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
