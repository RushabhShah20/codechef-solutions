// Problem: Chef and Notebooks
// Link to the problem: https://www.codechef.com/problems/CNOTE
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll x, y, k, n;
    cin >> x >> y >> k >> n;
    vector<pair<ll, ll>> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i].first >> a[i].second;
    }
    for (ll i = 0; i < n; i++)
    {
        if (a[i].first >= x - y && a[i].second <= k)
        {
            cout << "LuckyChef" << endl;
            return;
        }
    }
    cout << "UnluckyChef" << endl;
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