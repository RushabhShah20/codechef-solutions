// Problem: Medel
// Link to the problem: https://www.codechef.com/problems/MDL
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    ll x = LLONG_MAX, y = LLONG_MIN, j = -1, k = -1;
    for (ll i = 0; i < n; i++)
    {
        ll z;
        cin >> z;
        if (x > z)
        {
            x = z;
            j = i;
        }
        if (y < z)
        {
            y = z;
            k = i;
        }
    }
    if (j < k)
    {
        cout << x << " " << y << endl;
    }
    else
    {
        cout << y << " " << x << endl;
    }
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