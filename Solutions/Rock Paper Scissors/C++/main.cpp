// Problem: Rock Paper Scissors
// Link to the problem: https://www.codechef.com/problems/ROCPAPSCI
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
    ll ans = 0, i = 0;
    while (i < n)
    {
        if (i < n - 1 && s[i] == s[i + 1])
        {
            i += 2;
        }
        else
        {
            i++;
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