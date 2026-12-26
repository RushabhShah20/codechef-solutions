// Problem: Geometric Mean Inequality
// Link to the problem: https://www.codechef.com/problems/GMINEQ
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    ll x = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        ll z;
        cin >> z;
        z == 1 ? x++ : y++;
    }
    const string ans = x & 1 != y & 1 ? (abs(x - y) > 1 ? "No" : "Yes") : (x & 1 == 1 ? (abs(x - y) > 0 ? "No" : "Yes") : (abs(x - y) > 2 ? "No" : "Yes"));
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