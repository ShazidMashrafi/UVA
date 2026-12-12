#include <bits/stdc++.h>
using namespace std;
#if defined(LOCAL) && !defined(ONLINE_JUDGE)
#include "debug.h"
#else
#define dbg(...)
#endif
#define  ll  long long
#define  int long long
#define  endl  '\n'
#define  ff  first
#define  ss  second
#define  pb  push_back
#define  sz(x)  (int)(x).size()
#define  all(x)  x.begin(), x.end()
#define  Dpos(n) fixed << setprecision(n)
#define  yn(f)  f? cout<<"YES\n":cout<<"NO\n"
#define  FAST  (ios_base::sync_with_stdio(false), cin.tie(nullptr));
ll binpow(ll x,ll y,ll m=LLONG_MAX) {ll ans=1;x%=m;while(y){if(y&1)ans=(ans*x)%m;x=(x*x)%m;y>>=1;}return ans;}

void solve()
{
    int n, k;
    cin >> n >> k;
    if(n & 1 || k == 0) {
        cout << "0\n";
        return;
    }
    int half = n / 2;
    vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(half + 1, vector<int>(k, 0)));
    dp[1][1][1 % k] = 1;

    for(int pos = 1; pos < n; ++pos) {
        for(int ones = 1; ones <= min(pos, half); ++ones) {
            for(int rem = 0; rem < k; ++rem) {
                int ways = dp[pos][ones][rem];
                if (!ways) continue;

                dp[pos + 1][ones][(2 * rem) % k] += ways;
                if(ones < half) {
                    dp[pos + 1][ones + 1][(2 * rem + 1)  % k] += ways;
                }
            }
        }
    }
    cout << dp[n][half][0] << endl;
}

signed main()
{
    FAST;
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int TCS = 1;
    cin >> TCS;
    for (int TC = 1; TC <= TCS; ++TC)
    {
        cout<<"Case "<<TC<<": ";
        solve();
    }
}