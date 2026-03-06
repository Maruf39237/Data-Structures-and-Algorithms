#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int array[n + 123];

    for (int i = 0; i < n; ++i)
    {
        cin >> array[i];
    }

    cout << endl;
    for (int i = 1; i < n; ++i)
    {
        cout << "step " << i << " : \n";
        int current = array[i], j = i - 1;
        cout << "current = " << current << ", i = " << i << ", j = " << j << endl;
        while (j >= 0 && array[j] > current)
        {
            array[j + 1] = array[j];
            j = j - 1;
        }

        array[j + 1] = current;

        for (int i = 0; i < n; ++i)
        {
            cout << array[i] << " ";
        }
        cout << "\n\n";
    }

    cout << "\nFinal sorted array : \n[ ";
    for (int i = 0; i < n; ++i)
    {
        cout << array[i] << " ";
    }
    cout << "]";

    return 0;
}