// Problem: Chef and Sum
// Link to the problem: https://www.codechef.com/problems/CSUM
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    set<ll> s;
    bool z = false;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        const ll y = k - x;
        if (s.count(y) > 0)
        {
            z = true;
        }
        s.insert(x);
    }
    const string ans = z ? "Yes" : "No";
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