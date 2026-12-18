// Problem: Rotate and Maximize
// Link to the problem: https://www.codechef.com/problems/ROAMA
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    ll x = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        x += a[i];
        y += i * a[i];
    }
    ll ans = y;
    for (ll i = 1; i < n; i++)
    {
        y = y - x + n * a[i - 1];
        ans = max(ans, y);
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