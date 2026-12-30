// Problem: Bear and Milky Cookies
// Link to the problem: https://www.codechef.com/problems/COOMILK
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<string> s(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> s[i];
    }
    for (ll i = 1; i < n; i++)
    {
        if (s[i] == "cookie" && s[i - 1] == "cookie")
        {
            cout << "NO" << endl;
            return;
        }
    }
    const string ans = s[n - 1] == "cookie" ? "NO" : "YES";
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