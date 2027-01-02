// Problem: Bear and Segment 01
// Link to the problem: https://www.codechef.com/problems/SEGM01
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    ll l = -1, r = -1;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == '1')
        {
            l = i;
            break;
        }
    }
    if (l == -1)
    {
        cout << "NO" << endl;
        return;
    }
    for (ll i = n - 1; i >= 0; i--)
    {
        if (s[i] == '1')
        {
            r = i;
            break;
        }
    }
    for (ll i = l; i <= r; i++)
    {
        if (s[i] == '0')
        {
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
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