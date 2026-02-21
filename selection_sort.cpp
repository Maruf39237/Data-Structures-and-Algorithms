#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int32_t main()
{
    ll n;
    cin >> n;

    vector<ll> v(n);
    for (ll i = 0; i < n; ++i)
    {
        ll x;
        cin >> v[i];
    }

    cout << "Original vector : ";
    for (auto a : v)
    {
        cout << a << " ";
    }
    cout << endl;

    ll min_index;
    for (ll i = 0; i < n - 1; ++i)
    {
        min_index = i;
        for (ll j = i + 1; j < n; ++j)
        {
            if (v[j] < v[min_index])
            {
                min_index = j;
            }
        }

        swap(v[i], v[min_index]);
    }

    cout << "Sorted vector : ";
    for (auto a : v)
    {
        cout << a << " ";
    }
    cout << endl;

    return 0;
}