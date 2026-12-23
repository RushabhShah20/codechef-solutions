// Problem: EVM Hacking
// Link to the problem: https://www.codechef.com/problems/EVMHACK
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll a, b, c, p, q, r;
    cin >> a >> b >> c >> p >> q >> r;
    const string ans = (max({p + b + c, a + q + c, a + b + r}) << 1) > (p + q + r) ? "YES" : "NO";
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