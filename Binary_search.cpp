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
        cin >> v[i];
    }

    sort(v.begin(), v.end());

    ll item, left = 0, right = n - 1, mid, f = 0;
    cin >> item;

    while (left <= right)
    {
        mid = left + (right - left) / 2;
        if (v[mid] == item)
        {
            f = 1;
            break;
        }
        else if (v[mid] < item)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    if (f == 1)
    {
        cout << item << " is found\n";
    }
    else
    {
        cout << item << " is  not found\n";
    }

    return 0;
}