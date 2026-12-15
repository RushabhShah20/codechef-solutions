// Problem: Largest Number
// Link to the problem: https://www.codechef.com/problems/LANUM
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
    sort(s.begin(), s.end(), [](const string &x, const string &y)
         { return x + y > y + x; });
    if (s[0] == "0")
    {
        cout << 0 << endl;
        return;
    }
    for (ll i = 0; i < n; i++)
    {
        cout << s[i];
    }
    cout << endl;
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