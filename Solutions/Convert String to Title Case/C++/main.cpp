// Problem: Convert String to Title Case
// Link to the problem: https://www.codechef.com/problems/TITLECASE
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    getline(cin, s);
    string ans, t;
    const ll n = s.size();
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == ' ')
        {
            if (!t.empty())
            {
                t[0] = toupper(t[0]);
                const ll m = t.size();
                bool x = false;
                for (ll j = 1; j < m; j++)
                {
                    if (islower(t[j]))
                    {
                        x = true;
                    }
                }
                if (x)
                {
                    for (ll j = 1; j < m; j++)
                    {
                        t[j] = tolower(t[j]);
                    }
                }
                ans.append(t);
                ans, ans.append(1, ' ');
                t.clear();
            }
        }
        else
        {
            t.append(1, s[i]);
        }
    }
    if (!t.empty())
    {
        t[0] = toupper(t[0]);
        const ll m = t.size();
        bool x = false;
        for (ll j = 1; j < m; j++)
        {
            if (islower(t[j]))
            {
                x = true;
            }
        }
        if (x)
        {
            for (ll j = 1; j < m; j++)
            {
                t[j] = tolower(t[j]);
            }
        }
        ans.append(t);
        ans, ans.append(1, ' ');
    }
    if (ans.back() == ' ')
    {
        ans.pop_back();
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
    cin.ignore();
    while (t--)
    {
        solve();
    }
    return 0;
}