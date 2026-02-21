#include<bits/stdc++.h>
using namespace std;
#define ll long long int


int main()
{
    ll size = 1;
    do
    {
        if(size > 0)
        {
            cout << "Enter the value of size : ";
            cin >> size;
        }
        else
        {
            cout << "Enter the value of size again(size > 0) : ";
            cin >> size;
        }
    }while(size <= 0);


    cout << "Enter all array elements: \n";
    ll array[size + 123];
    for (ll i = 0; i < size; ++i)
    {
        cin >> array[i];
    }


    cout << "\nArray elements(not sorted) : \n";
    for (ll i = 0; i < size; ++i)
    {
        cout << array[i] << " ";
    }cout << endl << endl;

    /// increasing order
    for (ll i = 0; i < size - 1; ++i)
    {
        for (ll j = 0; j < size - i - 1; ++j)
        {
            if(array[j] > array[j+1])
            {
                swap(array[j], array[j+1]);
            }
        }

        cout << "pass " << i + 1 << " : ";
        for (ll k = 0; k < size; ++k)
        {
            cout << array[k] << " ";
        }cout << endl;
    }

    cout << "\nArray elements(sorted) : \n";
    for (ll i = 0; i < size; ++i)
    {
        cout << array[i] << " ";
    }cout << endl;


    return 0;
}
