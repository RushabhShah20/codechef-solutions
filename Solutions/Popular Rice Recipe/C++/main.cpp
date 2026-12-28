// Problem: Popular Rice Recipe
// Link to the problem: https://www.codechef.com/problems/TIDRICE
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    map<string, char> m;
    for (ll i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        char c;
        cin >> c;
        m[s] = c;
    }
    ll ans = 0;
    for (const pair<string, char> i : m)
    {
        ans += i.second == '+' ? 1 : -1;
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
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}