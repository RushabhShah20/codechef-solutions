// Problem: Chef and new recipe
// Link to the problem: https://www.codechef.com/problems/CHEFRP
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    ll y = 100001, z = 0;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        y = min(y, x);
        z += x;
    }
    const ll ans = y == 1 ? -1 : z - y + 2;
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