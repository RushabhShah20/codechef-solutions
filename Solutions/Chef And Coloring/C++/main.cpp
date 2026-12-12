// Problem: Chef And Coloring
// Link to the problem: https://www.codechef.com/problems/COLOR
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
    ll a = 0, b = 0, c = 0;
    for (ll i = 0; i < n; i++)
    {
        a += s[i] == 'R';
        b += s[i] == 'G';
        c += s[i] == 'B';
    }
    const ll ans = n - max(a, max(b, c));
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