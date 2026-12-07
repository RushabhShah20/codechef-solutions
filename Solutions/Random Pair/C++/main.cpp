// Problem: Random Pair
// Link to the problem: https://www.codechef.com/problems/RNDPAIR
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    map<ll, ll> m;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        m[a[i]]++;
    }
    sort(a.begin(), a.end());
    const long double ans = a[n - 1] == a[n - 2] ? (long double)(m[a[n - 1]] * (m[a[n - 1]] - 1)) / (long double)(n * (n - 1)) : (long double)(m[a[n - 2]] << 1) / (long double)(n * (n - 1));
    cout << fixed << setprecision(15) << ans << endl;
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