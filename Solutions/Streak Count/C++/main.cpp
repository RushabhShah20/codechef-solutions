// Problem: Streak Count
// Link to the problem: https://www.codechef.com/problems/STRKCNT
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    ll c = 0, d = 0, x = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        if (a[i] == 0)
        {
            c = 0;
        }
        else
        {
            c++;
        }
        if (b[i] == 0)
        {
            d = 0;
        }
        else
        {
            d++;
        }
        x = max(x, c);
        y = max(y, d);
    }
    const string ans = x > y ? "TARA" : (x < y ? "NEEL" : "DRAW");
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