// Problem: DDMM or MMDD
// Link to the problem: https://www.codechef.com/problems/DDMMORMMDD
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll x = stoll(s.substr(0, 2)), y = stoll(s.substr(3, 2));
    const string ans = x <= 12 && y <= 12 ? "BOTH" : (y <= 12 ? "DD/MM/YYYY" : "MM/DD/YYYY");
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