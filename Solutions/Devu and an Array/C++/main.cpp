// Problem: Devu and an Array
// Link to the problem: https://www.codechef.com/problems/DEVARRAY
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    ll x = LLONG_MAX, y = LLONG_MIN;
    for (ll i = 0; i < n; i++)
    {
        ll z;
        cin >> z;
        x = min(x, z);
        y = max(y, z);
    }
    for (ll i = 0; i < m; i++)
    {
        ll z;
        cin >> z;
        const string ans = z >= x && z <= y ? "Yes" : "No";
        cout << ans << endl;
    }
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