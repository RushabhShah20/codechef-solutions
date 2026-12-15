// Problem: Top Scorers
// Link to the problem: https://www.codechef.com/problems/TPSCR
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    unordered_map<ll, vector<ll>> m;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        m[x].push_back(i);
    }
    ll k;
    cin >> k;
    vector<pair<ll, vector<ll>>> a(m.begin(), m.end());
    sort(a.begin(), a.end(), greater<>());
    for (ll i = 0; i < k; i++)
    {
        for (ll j = 0; j < a[i].second.size(); j++)
        {
            cout << a[i].second[j] << " ";
        }
    }
    cout << endl;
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