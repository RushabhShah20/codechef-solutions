// Problem: Chef-jumping
// Link to the problem: https://www.codechef.com/problems/OJUMPS
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    n %= 6;
    const string ans = n == 0 || n == 1 || n == 3 ? "yes" : "no";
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