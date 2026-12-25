// Problem: Just Like Mob!
// Link to the problem: https://www.codechef.com/problems/MOBKUN
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, k, x;
    cin >> n >> m >> k >> x;
    x--;
    const string ans = k > 1 && x % (k * n + m) < (k - 1) * n ? "NO" : "YES";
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