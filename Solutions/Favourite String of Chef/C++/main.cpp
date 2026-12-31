// Problem: Favourite String of Chef
// Link to the problem: https://www.codechef.com/problems/CHEFFAV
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
    for (ll i = 0; i < n - 3; i++)
    {
        if (s.substr(i, 4) == "code")
        {
            break;
        }
        if (s.substr(i, 4) == "chef")
        {
            cout << "WA" << endl;
            return;
        }
    }
    cout << "AC" << endl;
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