// Problem: Maximise Function
// Link to the problem: https://www.codechef.com/problems/MAXFUN
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    ll x = LLONG_MAX, y = LLONG_MIN;
    for (ll i = 0; i < n; i++)
    {
        ll z;
        cin >> z;
        x = min(x, z);
        y = max(y, z);
    }
    const ll ans = (y - x) << 1;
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