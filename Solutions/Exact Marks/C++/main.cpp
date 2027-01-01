// Problem: Exact Marks
// Link to the problem: https://www.codechef.com/problems/GENIUS
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    ll a = (k + 2) / 3, b = k % 3 == 0 ? 0 : (3 - k % 3), c = n - a - b;
    if (a + b > n)
    {
        cout << "NO" << endl;
        return;
    }
    cout << "YES" << endl;
    cout << a << " " << b << " " << c << endl;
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