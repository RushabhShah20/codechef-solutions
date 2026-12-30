// Problem: Breaking Bricks
// Link to the problem: https://www.codechef.com/problems/BRKBKS
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll y, x1, x2, x3;
    cin >> y >> x1 >> x2 >> x3;
    const ll ans = x1 + x2 + x3 <= y ? 1 : (x1 + x2 <= y || x2 + x3 <= y ? 2 : 3);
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