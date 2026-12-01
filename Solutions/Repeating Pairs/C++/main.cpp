// Problem: Repeating Pairs
// Link to the problem: https://www.codechef.com/problems/RPPS
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    unordered_map<ll, ll> m;
    for (ll i = 1; i < n; i++)
    {
        m[(s[i - 1] - 'a') * 26 + (s[i] - 'a')]++;
    }
    ll ans = 0;
    for (const pair<ll, ll> i : m)
    {
        ans += i.second > 1;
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
    solve();
    return 0;
}