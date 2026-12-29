// Problem: Tourist Translations
// Link to the problem: https://www.codechef.com/problems/TOTR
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
    vector<char> a(26);
    for (ll i = 0; i < 26; i++)
    {
        a[i] = s[i];
    }
    for (ll i = 0; i < n; i++)
    {
        string t;
        cin >> t;
        const ll m = t.size();
        for (ll j = 0; j < m; j++)
        {
            if (t[j] == '_')
            {
                cout << " ";
            }
            else if (islower(t[j]))
            {
                cout << a[t[j] - 'a'];
            }
            else if (isupper(t[j]))
            {
                cout << (char)toupper(a[t[j] - 'A']);
            }
            else
            {
                cout << t[j];
            }
        }
        cout << endl;
    }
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