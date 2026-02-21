#include <stdio.h>
#define ll long long int

int main()
{
    ll n;
    scanf("%lld", &n);

    ll arr[n + 123];
    for (ll i = 0; i < n; ++i)
    {
        scanf("%lld", &arr[i]);
    }

    ll item;
    ll f = 0;
    scanf("%lld", &item);
    for (ll i = 0; i < n; ++i)
    {
        if (arr[i] == item)
        {
            f = 1;
            break;
        }
    }

    if (f == 1)
    {
        printf("%lld is found\n", item);
    }
    else
    {
        printf("%lld is not found\n", item);
    }

    return 0;
}