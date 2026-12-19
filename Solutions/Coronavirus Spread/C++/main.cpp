// Problem: Coronavirus Spread
// Link to the problem: https://www.codechef.com/problems/COVID19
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
    ll x = n, y = 0, i = 0;
    for (ll j = 0; j < n; j++)
    {
        if (j > 0 && a[j] - a[j - 1] > 2)
        {
            i = j;
        }
        if (j == n - 1 || a[j + 1] - a[j] > 2)
        {
            const ll z = j - i + 1;
            x = min(x, z);
            y = max(y, z);
        }
    }
    cout << x << " " << y << endl;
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