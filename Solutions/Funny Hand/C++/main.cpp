// Problem: Funny Hand
// Link to the problem: https://www.codechef.com/problems/FUNHAND
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, a, b;
    cin >> n >> a >> b;
    if (a > b)
    {
        swap(a, b);
    }
    const ll ans = b - a > 0 && b - a < 3 ? (b - a == 2 || a == 1 || b == n ? 1 : 2) : 0;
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