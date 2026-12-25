// Problem: Chef and His Apartment Dues
// Link to the problem: https://www.codechef.com/problems/CHEFAPAR
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    ll x = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        if (a[i] == 0)
        {
            y = i;
            break;
        }
        else
        {
            x++;
        }
    }
    ll ans = 0;
    if (n == x)
    {
        ans = 0;
    }
    else
    {
        for (ll i = y; i < n; i++)
        {
            ans += a[i] == 0 ? 1100 : 100;
        }
    }
    cout << ans << endl;
}

int main()
{
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}