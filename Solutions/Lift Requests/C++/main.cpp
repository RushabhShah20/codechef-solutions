// Problem: Lift Requests
// Link to the problem: https://www.codechef.com/problems/LIFTME
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    ll ans = 0, z = 0;
    for (ll i = 0; i < m; i++)
    {
        ll x, y;
        cin >> x >> y;
        ans += abs(z - x) + abs(y - x);
        z = y;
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