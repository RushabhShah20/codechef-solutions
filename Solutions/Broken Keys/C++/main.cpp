// Problem: Broken Keys
// Link to the problem: https://www.codechef.com/problems/BROKENKEYS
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
    vector<bool> a(26, false);
    ll x = 1;
    for (ll i = 1; i < n; i++)
    {
        if (s[i] == s[i - 1])
        {
            x++;
        }
        else
        {
            if (x & 1)
            {
                a[s[i - 1] - 'a'] = true;
            }
            x = 1;
        }
    }
    if (x & 1)
    {
        a[s[n - 1] - 'a'] = true;
    }
    string ans;
    for (ll i = 0; i < 26; i++)
    {
        if (!a[i])
        {
            ans.append(1, 'a' + i);
        }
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