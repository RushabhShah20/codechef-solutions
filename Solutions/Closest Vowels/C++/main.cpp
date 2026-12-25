// Problem: Closest Vowels
// Link to the problem: https://www.codechef.com/problems/CLOSEVOWEL
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

bool isVowel(const char c)
{
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

void solve()
{
    ll n;
    cin >> n;
    string s;
    cin >> s;
    const vector<char> a = {'a', 'e', 'i', 'o', 'u'};
    ll ans = 1;
    for (ll i = 0; i < n; i++)
    {
        if (isVowel(s[i]))
        {
            continue;
        }
        constexpr ll m = 1000000007;
        ll x = 27;
        for (ll j = 0; j < 5; j++)
        {
            x = min(x, llabs(s[i] - a[j]));
        }
        ll y = 0;
        for (ll j = 0; j < 5; j++)
        {
            y += llabs(s[i] - a[j]) == x;
        }
        ans = (ans * y) % m;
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