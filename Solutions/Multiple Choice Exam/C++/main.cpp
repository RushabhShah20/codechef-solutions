// Problem: Multiple Choice Exam
// Link to the problem: https://www.codechef.com/problems/EXAM1
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    string s, t;
    cin >> s >> t;
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        if (t[i] == 'N')
        {
            continue;
        }
        if (s[i] != t[i])
        {
            i++;
            continue;
        }
        ans++;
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