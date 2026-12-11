// Problem: Find Your Gift
// Link to the problem: https://www.codechef.com/problems/GIFTSRC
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
    ll x = 0, y = 0;
    if (s[0] == 'L')
    {
        x--;
    }
    if (s[0] == 'R')
    {
        x++;
    }
    if (s[0] == 'U')
    {
        y++;
    }
    if (s[0] == 'D')
    {
        y--;
    }
    for (ll i = 1; i < n; i++)
    {
        if (s[i] == 'L' && s[i - 1] != 'L' && s[i - 1] != 'R')
        {
            x--;
        }
        if (s[i] == 'R' && s[i - 1] != 'L' && s[i - 1] != 'R')
        {
            x++;
        }
        if (s[i] == 'U' && s[i - 1] != 'U' && s[i - 1] != 'D')
        {
            y++;
        }
        if (s[i] == 'D' && s[i - 1] != 'U' && s[i - 1] != 'D')
        {
            y--;
        }
    }
    cout << x << " " << y << endl;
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