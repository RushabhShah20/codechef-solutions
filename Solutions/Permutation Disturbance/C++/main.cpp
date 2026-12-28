// Problem: Permutation Disturbance
// Link to the problem: https://www.codechef.com/problems/PERDIS
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    ll ans = 0, y = 0;
    for (ll i = 1; i <= n; i++)
    {
        ll x;
        cin >> x;
        if (x == i)
        {
            y++;
        }
        else
        {
            ans += (y + 1) >> 1;
            y = 0;
        }
    }
    ans += (y + 1) >> 1;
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