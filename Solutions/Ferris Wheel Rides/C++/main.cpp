// Problem: Ferris Wheel Rides
// Link to the problem: https://www.codechef.com/problems/CHRIDE
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll x, y, z;
    cin >> x >> y >> z;
    const string ans = x >= 5 ? ((x - 1) * y <= z ? "YES" : "NO") : (x * y <= z ? "YES" : "NO");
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