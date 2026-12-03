// Problem: Exam Result
// Link to the problem: https://www.codechef.com/problems/EXAMRES
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll x, y, z;
    cin >> x >> y >> z;
    const string ans = x >= 35 && y >= 35 && z >= 35 && x + y + z >= 120 ? "PASS" : "FAIL";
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