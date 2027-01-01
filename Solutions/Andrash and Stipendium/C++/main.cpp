// Problem: Andrash and Stipendium
// Link to the problem: https://www.codechef.com/problems/EGRANDR
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    bool x = true, y = false;
    ll b = 0;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] == 2)
        {
            x = false;
        }
        if (a[i] == 5)
        {
            y = true;
        }
        b += a[i];
    }
    const string ans = x && y && b >= 4 * n ? "Yes" : "No";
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