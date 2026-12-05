// Problem: Spell Shortening
// Link to the problem: https://www.codechef.com/problems/SHORTSPELL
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
    ll j = -1;
    for (ll i = 0; i < n - 1; i++)
    {
        if (s[i] > s[i + 1])
        {
            j = i;
            break;
        }
    }
    const string ans = j == -1 ? s.substr(0, n - 1) : s.substr(0, j) + s.substr(j + 1);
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