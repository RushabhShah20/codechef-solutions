// Problem: Little Elephant and Strings
// Link to the problem: https://www.codechef.com/problems/LUCKYSTR
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll k, n;
    cin >> k >> n;
    vector<string> a(k), b(n);
    for (ll i = 0; i < k; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    for (ll i = 0; i < n; i++)
    {
        ll c = 0;
        for (ll j = 0; j < k; j++)
        {
            if (b[i].find(a[j]) != string::npos)
            {
                cout << "Good" << endl;
                c = 1;
                break;
            }
        }
        if (c == 0)
        {
            const string ans = b[i].size() >= 47 ? "Good" : "Bad";
            cout << ans << endl;
        }
    }
}

int main()
{
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}