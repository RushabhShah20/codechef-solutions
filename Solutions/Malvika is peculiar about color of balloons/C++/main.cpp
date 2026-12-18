// Problem: Malvika is peculiar about color of balloons
// Link to the problem: https://www.codechef.com/problems/CHN09
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    ll x = 0;
    for (ll i = 0; i < n; i++)
    {
        x += s[i] == 'a';
    }
    const ll ans = min(x, n - x);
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