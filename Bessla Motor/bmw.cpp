#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define endl '\n'
using namespace std;
void setIO(string file = "") {
  // speed up
  cin.tie(0)->sync_with_stdio(0);
  if ((int)(file.size())) {
    freopen((file + ".in").c_str(), "r", stdin);
    freopen((file + ".out").c_str(), "w", stdout);
  }
}
int n,m,c,r,k;
vector<vector<pair<int,int>>>adj;
vector<vector<int>> dist;
vector<int> donecnt;
set<int> ans;

void
djk ()
{
    priority_queue<array<int, 3>> pq; // -dist, src, node

    for (int i = 1; i <= c; ++i){
        pq.push ({ 0, i, i });
        dist[i][i] = 0;
    }

    while (!pq.empty()) {
        auto [d, src, u] = pq.top ();
        pq.pop ();

        if (-d != dist[src][u])
            continue;

        donecnt[u] += dist[src][u] <= r;
        
        if(donecnt[u] >= k){
            ans.insert(u);
            continue;
        }
        for (const auto &[v, l] : adj[u]) {
            if (dist[src][u] + l < dist[src][v]) {
                dist[src][v] = dist[src][u] + l;
                pq.push ({ -dist[src][v], src, v });
            }
        }
    }
}

signed main() {
    setIO("C:\\Users\\kyler\\USACO\\Bessla Motor\\bmw");
    cin>>n>>m>>c>>r>>k;
    adj.assign(n+1,{});
    dist.assign(n+1, vector<int>(n+1, inf));
    donecnt.assign(n+1, 0);
    for(int i=0;i<m;i++){
        int a,b,d;
        cin>>a>>b>>d;
        adj[a].push_back({b,d});
        adj[b].push_back({a,d});
    }
    djk();
    cout<<ans.size()<<endl;
    for(auto x: ans){
        cout<<x<<endl;
    }

}