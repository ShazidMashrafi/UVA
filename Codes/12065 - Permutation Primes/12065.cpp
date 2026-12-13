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

// Sieve sv; or Sieve sv(n);  ->  sv.primes, sv.spf, sv.factors(x)
struct Sieve {
    vector<int> spf, primes;

    Sieve(int n = 1e7 + 10) : spf(n, 0) {
        for (int i = 2; i < n; ++i) {
            if (!spf[i]) {
                spf[i] = i;
                primes.push_back(i);
            }
            for (int p : primes) {
                if (p > spf[i] || 1LL * i * p >= n) break;
                spf[i * p] = p;
            }
        }
    }

    vector<int> factors(int x) {
        vector<int> res;
        while (x > 1) {
            res.push_back(spf[x]);
            x /= spf[x];
        }
        return res;
    }
};

void solve(Sieve &sieve)
{
    int p, q;
    cin >> p >> q;
    int mn = min(p, q);
    int mx = max(p, q);
    int ans = 0;

    for (int x = mn; x <= mx; ++x) {
        string s = to_string(x);
        sort(all(s));
        bool ok = false;
        do {
            int y = stoll(s);
            int p = llabs(x - y) / 9;
            if (p >= 2 && p < 1111111 && sieve.spf[p] == p) {
                ok = true;
                break;
            }
        } while (next_permutation(all(s)));
        if (ok) ans++;
    }
    cout << ans << endl;
}

signed main()
{
    FAST;
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    Sieve sieve(1111111);

    int TCS = 1;
    cin >> TCS;
    for (int TC = 1; TC <= TCS; ++TC)
    {
        cout<<"Case "<<TC<<": ";
        solve(sieve);
    }
}