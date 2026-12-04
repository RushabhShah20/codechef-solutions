// Problem: Chef and Cook-Off Contests
// Link to the problem: https://www.codechef.com/problems/C00K0FF
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    map<string, ll> m;
    for (ll i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        m[s]++;
    }
    const string ans = m["cakewalk"] >= 1 && m["simple"] >= 1 && m["easy"] >= 1 && (m["easy-medium"] >= 1 || m["medium"] >= 1) && (m["medium-hard"] >= 1 || m["hard"] >= 1) ? "Yes" : "No";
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