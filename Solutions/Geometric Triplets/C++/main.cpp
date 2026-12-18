// Problem: Geometric Triplets
// Link to the problem: https://www.codechef.com/problems/GEOTRI
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    set<ll> s;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        s.insert(a[i]);
    }
    vector<vector<ll>> ans;
    for (ll i = 0; i < n; i++)
    {
        for (ll j = i + 1; j < n; j++)
        {
            if (a[j] % a[i] != 0)
            {
                continue;
            }
            const ll x = a[i], y = a[j], z = a[j] * (a[j] / a[i]);
            if (s.count(z) > 0)
            {
                ans.push_back({x, y, z});
            }
        }
    }
    if (ans.empty())
    {
        cout << -1 << endl;
        return;
    }
    const ll k = ans.size();
    for (ll i = 0; i < k; i++)
    {
        for (ll j = 0; j < 3; j++)
        {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}