// Problem: CodeChef Streak
// Link to the problem: https://www.codechef.com/problems/CS2023_STK
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    ll a = 0, b = 0, x = 0, y = 0;
    for (ll i = 0; i < n; i++)
    {
        ll z;
        cin >> z;
        if (z > 0)
        {
            x++;
        }
        else
        {
            x = 0;
        }
        a = max(a, x);
    }
    for (ll i = 0; i < n; i++)
    {
        ll z;
        cin >> z;
        if (z > 0)
        {
            y++;
        }
        else
        {
            y = 0;
        }
        b = max(b, y);
    }
    const string ans = a > b ? "Om" : (a < b ? "Addy" : "Draw");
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