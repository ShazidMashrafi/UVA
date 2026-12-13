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


const int N = 10005;
// BFS b(n, src, g); (1-indexed)
struct BFS {
    vector<int> dist, par;

    BFS(int n, int src, vector<vector<pair<int,int>>> &g) : dist(n + 1, -1), par(n + 1, -1) {
        queue<int> q;
        dist[src] = 0;
        q.push(src);
        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (auto [v, w] : g[u]) {
                if (dist[v] == -1) {
                    dist[v] = dist[u] + w;
                    par[v] = u;
                    q.push(v);
                }
            }
        }
    }

    vector<int> get_path(int target) {
        if (dist[target] == -1) return {};
        vector<int> path;
        for (int v = target; v != -1; v = par[v]) path.push_back(v);
        reverse(path.begin(), path.end());
        return path;
    }
};


void solve()
{
    vector<vector<pair<int, int>>> g(N);

    auto diameter = [&](int max_node) {
        BFS b1(max_node, 1, g);
        int far = 1;
        for (int i = 2; i <= max_node; ++i) {
            if (b1.dist[i] > b1.dist[far]) far = i;
        }
        BFS b2(max_node, far, g);
        int ans = 0;
        for (int i = 1; i <= max_node; ++i) {
            ans = max(ans, b2.dist[i]);
        }
        return ans;
    };

    string s;
    int max_node = 0;
    auto flush_case = [&]() {
        if (max_node == 0) return;
        cout << diameter(max_node) << endl;
        for (int i = 1; i <= max_node; ++i) g[i].clear();
        max_node = 0;
    };

    while (getline(cin, s)) {
        stringstream ss(s);
        int u, v, w;
        if (ss >> u >> v >> w) {
            g[u].pb({v, w});
            g[v].pb({u, w});
            max_node = max({max_node, u, v});
        } else {
            flush_case();
        }
    }
    flush_case();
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
