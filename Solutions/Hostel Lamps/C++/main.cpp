// Problem: Hostel Lamps
// Link to the problem: https://www.codechef.com/problems/HOSTLAMPS
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 1, 0);
    for (ll i = 1; i <= n; i++)
    {
        for (ll j = i; j <= n; j += i)
        {
            a[j] ^= 1;
        }
        if (a[i] == 1 && i <= n - 1)
        {
            a[i + 1] ^= 1;
        }
    }
    ll ans = 0;
    for (ll i = 1; i <= n; i++)
    {
        ans += a[i];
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