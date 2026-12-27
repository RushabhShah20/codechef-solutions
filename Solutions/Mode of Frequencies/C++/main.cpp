// Problem: Mode of Frequencies
// Link to the problem: https://www.codechef.com/problems/MODEFREQ
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    map<ll, ll> x;
    for (ll i = 0; i < n; i++)
    {
        ll z;
        cin >> z;
        x[z]++;
    }
    map<ll, set<ll>> y;
    for (const pair<ll, ll> i : x)
    {
        y[i.second].insert(i.first);
    }
    ll a = 0, ans = 0;
    for (const pair<ll, set<ll>> i : y)
    {
        if (i.second.size() > a)
        {
            a = i.second.size();
            ans = i.first;
        }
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