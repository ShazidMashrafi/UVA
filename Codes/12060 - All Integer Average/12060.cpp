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

void solve()
{
    int n;
    int cs = 0;

    while (cin >> n && n != 0) {
        ll sum = 0;
        for (int i = 0; i < n; ++i) {
            ll x;
            cin >> x;
            sum += x;
        }

        cout << "Case " << ++cs << ":" << endl;

        if (sum % n == 0) {
            ll val = sum / n;
            if (val < 0) {
                cout << "- " << -val << endl;
            } else {
                cout << val << endl;
            }
            continue;
        }

        bool neg = (sum < 0);
        ll abs_sum = llabs(sum);
        ll nn = n;

        ll a = abs_sum / nn;
        ll rem = abs_sum % nn;
        ll g = __gcd(rem, nn);
        ll p = rem / g;
        ll q = nn / g;

        int d_p = sz(to_string(p));
        int d_q = sz(to_string(q));
        int d_a = (a > 0) ? sz(to_string(a)) : 0;
        int space = (neg ? 2 : 0) + d_a;

        cout << string(space + d_q - d_p, ' ') << p << endl;

        if (neg) cout << "- ";
        if (a > 0) cout << a;
        cout << string(d_q, '-') << endl;

        cout << string(space, ' ') << q << endl;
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