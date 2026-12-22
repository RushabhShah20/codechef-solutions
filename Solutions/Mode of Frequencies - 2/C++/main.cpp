// Problem: Mode of Frequencies
// Link to the problem: https://www.codechef.com/problems/MDFRQ
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    unordered_map<ll, ll> a, b;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        a[x]++;
    }
    for (const pair<ll, ll> i : a)
    {
        b[i.second]++;
    }
    ll mx = 0;
    for (const pair<ll, ll> i : b)
    {
        mx = max(mx, i.second);
    }
    priority_queue<ll, vector<ll>, greater<>> pq;
    for (const pair<ll, ll> i : b)
    {
        if (i.second == mx)
        {
            pq.push(i.first);
        }
    }
    const ll ans = pq.top();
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