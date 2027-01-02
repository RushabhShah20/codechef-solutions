// Problem: Byte to Bit
// Link to the problem: https://www.codechef.com/problems/BITOBYT
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    n--;
    const ll m = n / 26;
    const ll x = n % 26, y = 1LL << m;
    if (x < 2)
    {
        cout << y << " " << 0 << " " << 0 << endl;
    }
    else if (x < 10)
    {
        cout << 0 << " " << y << " " << 0 << endl;
    }
    else
    {
        cout << 0 << " " << 0 << " " << y << endl;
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