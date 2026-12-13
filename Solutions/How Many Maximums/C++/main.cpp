// Problem: How Many Maximums
// Link to the problem: https://www.codechef.com/problems/HOWMANYMAX
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    string s;
    cin >> s;
    s = "0" + s + "1";
    ll ans = 0;
    for (ll i = 1; i < n + 2; i++)
    {
        ans += s[i - 1] == '0' && s[i] == '1';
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