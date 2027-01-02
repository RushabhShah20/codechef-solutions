// Problem: Testing Robot
// Link to the problem: https://www.codechef.com/problems/TSTROBOT
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    ll x = 0, y = 0, z = 0;
    for (ll i = 0; i < n; i++)
    {
        s[i] == 'L' ? z-- : z++;
        x = min(x, z);
        y = max(y, z);
    }
    const ll ans = y - x + 1;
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