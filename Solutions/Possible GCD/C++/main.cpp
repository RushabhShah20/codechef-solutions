// Problem: Possible GCD
// Link to the problem: https://www.codechef.com/problems/DISTGCD
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll x, y;
    cin >> x >> y;
    const ll z = abs(x - y);
    ll ans = 0;
    for (ll i = 1; i * i <= z; i++)
    {
        ans += z % i == 0 ? (i * i == z ? 1 : 2) : 0;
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