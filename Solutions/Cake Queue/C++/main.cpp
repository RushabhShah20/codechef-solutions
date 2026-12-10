// Problem: Cake Queue
// Link to the problem: https://www.codechef.com/problems/CAKEQUEUE
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<pair<ll, ll>> a(n);
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        a[i] = {x, i + 1};
    }
    sort(a.begin(), a.end(), [](const pair<ll, ll> &x, const pair<ll, ll> &y)
         {
        if(x.first==y.first){return x.second<y.second;}return x.first<y.first; });
    for (ll i = 0; i < n; i++)
    {
        cout << a[i].second << " ";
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
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}