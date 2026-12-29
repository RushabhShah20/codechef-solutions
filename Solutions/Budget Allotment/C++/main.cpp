// Problem: Budget Allotment
// Link to the problem: https://www.codechef.com/problems/BUDGET25
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a.begin(), a.end(), greater<>());
    ll ans = 0, x = 0;
    for (ll i = 0; i < n; i++)
    {
        if (a[i] >= k)
        {
            ans++;
            x += a[i] - k;
        }
        else
        {
            if (a[i] + x >= k)
            {
                ans++;
                x -= k - a[i];
            }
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