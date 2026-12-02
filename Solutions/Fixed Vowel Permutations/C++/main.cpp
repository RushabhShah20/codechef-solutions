// Problem: Fixed Vowel Permutations
// Link to the problem: https://www.codechef.com/problems/DPNMAO22
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

bool isVowel(const char c)
{
    return c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
}

ll fact(const ll n)
{
    if (n == 0)
    {
        return 1;
    }
    return n * fact(n - 1);
}

void solve()
{
    string s;
    cin >> s;
    const ll n = s.size();
    ll x = 0;
    for (ll i = 0; i < n; i++)
    {
        x += !isVowel(s[i]);
    }
    const ll ans = fact(x);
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