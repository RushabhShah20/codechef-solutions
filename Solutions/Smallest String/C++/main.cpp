// Problem: Smallest String
// Link to the problem: https://www.codechef.com/problems/SMSTR
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    string s;
    cin >> s;
    for (ll i = 1; i < n; i++)
    {
        if (s[i] < s[i - 1])
        {
            const string ans = s.substr(0, i - 1) + s.substr(i);
            cout << ans << endl;
            return;
        }
    }
    const string ans = s.substr(0, n - 1);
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