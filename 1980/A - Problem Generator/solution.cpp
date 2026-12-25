#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
 
// ---------------- Macros ----------------
#define fast_io                  \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);            \
    cout.tie(nullptr);
#define pb push_back
#define mkp make_pair
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define fi first
#define se second
#define sz(x) (int)((x).size())
#define endl '
'
#define fl(i, n) for (int i = 0; i < (n); i++)
#define fr(i, n) for (int i = (n) - 1; i >= 0; i--)
#define tc     \
    int tt;    \
    cin >> tt; \
    while (tt--)
 
// ---------------- Typedefs ----------------
#define int long long
 
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<ll, ll> pll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pll> vpll;
#define vvi vector<vector<int>>
 
// ---------------- Input and output ----------------
template <typename T>
void input(vector<T> &v)
{
    for (auto &x : v)
        cin >> x;
}
 
template <typename T>
void output(vector<T> &v)
{
    for (auto &x : v)
        cin >> x;
}
 
// ---------------- Debug (local only) ----------------
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << (x) << '
'
#else
#define debug(x)
#endif
 
// ---------------- PBDS ----------------
template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
 
// -----------------YES and NO-------------
inline void YES() { cout << "YES
"; }
inline void NO() { cout << "NO
"; }
 
// ---------------- Solve ----------------
 
void solve()
{
    int n, k;
    cin >> n >> k;
 
    string s;
    cin >> s;
 
    string st = "ABCDEFG";
    map<char, int> mp;
 
    for (int i = 0; i < n; i++)
    {
        mp[s[i]]++;
    }
 
    int ans = 0;
 
    for (int i = 0; i < st.size(); i++)
    {
        if (mp.find(st[i]) != mp.end())
        {
            int x = k - mp.find(st[i])->second;
 
            if (x > 0)
            {
                ans += x;
            }
        }
        else
        {
            ans += k;
        }
    }
 
    // cout << endl;
 
    cout << ans << endl;
}
 
signed main()
{
    fast_io
 
        tc
    {
        solve();
    }
 
    return 0;
}