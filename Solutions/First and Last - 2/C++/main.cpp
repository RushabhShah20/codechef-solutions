// Problem: First and Last
// Link to the problem: https://www.codechef.com/problems/FANLA
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    map<ll, ll> a, b;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (a.count(x) == 0)
        {
            a[x] = i;
        }
        b[x] = i;
    }
    ll ans = 0;
    for (const pair<ll, ll> i : a)
    {
        ans += b[i.first] - i.second;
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
    solve();
    return 0;
}