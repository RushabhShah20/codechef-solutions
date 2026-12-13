// Problem: Dotify Playlist
// Link to the problem: https://www.codechef.com/problems/DOTIFYPLAY
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k, x;
    cin >> n >> k >> x;
    vector<ll> a;
    for (ll i = 0; i < n; i++)
    {
        ll y, z;
        cin >> y >> z;
        if (x == z)
        {
            a.push_back(y);
        }
    }
    const ll m = a.size();
    if (m < k)
    {
        cout << -1 << endl;
        return;
    }
    sort(a.begin(), a.end(), greater<>());
    ll ans = 0;
    for (ll i = 0; i < k; i++)
    {
        ans += a[i];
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