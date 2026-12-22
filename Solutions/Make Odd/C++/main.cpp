// Problem: Make Odd
// Link to the problem: https://www.codechef.com/problems/P2P
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    string a, b;
    cin >> a >> b;
    ll x = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        x += a[i] == '1' && b[i] == '1';
        y += a[i] != b[i];
    }
    const string ans = x & 1 ? "YES" : (y > 0 ? "YES" : "NO");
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