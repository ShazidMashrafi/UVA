#include <bits/stdc++.h>
using namespace std;
#if defined(LOCAL) && !defined(ONLINE_JUDGE)
#include "debug.h"
#else
#define dbg(...)
#endif
#define  ll  long long
#define  endl  '\n'
#define  ff  first
#define  ss  second
#define  pb  push_back
#define  sz(x)  (int)(x).size()
#define  all(x)  x.begin(), x.end()
#define  Dpos(n) fixed << setprecision(n)
#define  yn(f)  f? cout<<"YES\n":cout<<"NO\n"
#define  FAST  (ios_base::sync_with_stdio(false), cin.tie(nullptr));
ll power(ll x,ll y,ll m=LLONG_MAX) {ll ans=1;x%=m;while(y){if(y&1)ans=(ans*x)%m;x=(x*x)%m;y>>=1;}return ans;}

const ll M = 1e15;
const int D = 5000;
const int p[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47};

ll best[D + 1];

void fun(int i, ll val, int divs, int E) 
{
    if(!best[divs] || val < best[divs]) best[divs] = val;
    if(i == 15) return;

    for(int e = 1; e <= E; e++) {
        if(val > M / p[i])  break;
        val *= p[i];
        if(divs * (e + 1) > D)  break;
        fun(i + 1, val, divs * (e + 1), e);
    }
}


void solve()
{
    fun(0, 1, 1, 60);
    int d, tc = 0;
    while(cin >> d && d != 0) {
        cout << "Case " << ++tc << ": ";
        if(best[d]) cout << best[d] << endl;
        else cout << "Impossible" << endl;
    }
}

signed main()
{
    FAST;
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int TCS = 1;
    // cin >> TCS;
    for (int TC = 1; TC <= TCS; ++TC)
    {
        // cout<<"Case "<<TC<<": ";
        solve();
    }
}
