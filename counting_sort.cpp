#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main()
{
    ll n, x;
    cin >> n;

    map<ll, ll> mpp;
    for (ll i = 0; i < n; ++i)
    {
        cin >> x;
        mpp[x]++;
    }

    cout << "Final sorted array : \n";
    for (auto a : mpp)
    {
        ll first = a.first, second = a.second;
        while (second > 0)
        {
            cout << first << " ";
            --second;
        }
    }

    return 0;
}