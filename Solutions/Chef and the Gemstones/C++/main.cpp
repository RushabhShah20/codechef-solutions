// Problem: Chef and the Gemstones
// Link to the problem: https://www.codechef.com/problems/CHEFGEM
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll k, n;
    cin >> k >> n;
    priority_queue<ll, vector<ll>, greater<>> pq;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (i < k)
        {
            pq.push(x);
        }
        else
        {
            if (pq.top() < x)
            {
                pq.pop();
                pq.push(x);
            }
        }
        if (i < k - 1)
        {
            cout << -1 << " ";
        }
        else
        {
            cout << pq.top() << " ";
        }
    }
    cout << endl;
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