// Problem: Matrix Region Sum
// Link to the problem: https://www.codechef.com/problems/MARES
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    const ll l = (n - k) >> 1, r = l + k - 1;
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < n; j++)
        {
            ll x;
            cin >> x;
            const bool a = i == 0 || i == n - 1 || j == 0 || j == n - 1, b = abs(i - j) <= 1, c = i >= l && i <= r && j >= l && j <= r;
            if (a || b || c)
            {
                ans += x;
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
    solve();
    return 0;
}