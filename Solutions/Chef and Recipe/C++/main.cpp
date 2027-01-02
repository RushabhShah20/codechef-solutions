// Problem: Chef and Recipe
// Link to the problem: https://www.codechef.com/problems/CHEFRECP
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    map<ll, ll> m1, m2;
    ll x = 1;
    for (ll i = 0; i < n - 1; i++)
    {
        if (a[i] == a[i + 1])
        {
            x++;
        }
        else
        {
            m1[a[i]]++;
            m2[x]++;
            x = 1;
        }
    }
    m1[a[n - 1]]++;
    m2[x]++;
    for (const pair<ll, ll> i : m1)
    {
        if (i.second != 1)
        {
            cout << "NO" << endl;
            return;
        }
    }
    for (const pair<ll, ll> i : m2)
    {
        if (i.second != 1)
        {
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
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