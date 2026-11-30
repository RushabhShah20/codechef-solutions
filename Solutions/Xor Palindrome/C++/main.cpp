// Problem: Xor Palindrome
// Link to the problem: https://www.codechef.com/problems/XOR_PAL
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
    ll x = 0, l = 0, r = n - 1;
    while (l <= r)
    {
        x += s[l] != s[r];
        l++;
        r--;
    }
    const ll ans = (x + 1) >> 1;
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