// Problem: Similar Dishes
// Link to the problem: https://www.codechef.com/problems/SIMDISH
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    vector<string> s(4), t(4);
    for (ll i = 0; i < 4; i++)
    {
        cin >> s[i];
    }
    for (ll i = 0; i < 4; i++)
    {
        cin >> t[i];
    }
    ll x = 0;
    for (ll i = 0; i < 4; i++)
    {
        bool y = false;
        for (ll j = 0; j < 4; j++)
        {
            if (s[i] == t[j])
            {
                y = true;
                break;
            }
        }
        x += y;
    }
    const string ans = x >= 2 ? "similar" : "dissimilar";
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