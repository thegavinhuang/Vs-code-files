#include <bits/stdc++.h>
using namespace std;
void setIO(string file = "") {
  // speed up
  cin.tie(0)->sync_with_stdio(0);
  if ((int)(file.size())) {
    freopen((file + ".in").c_str(), "r", stdin);
    freopen((file + ".out").c_str(), "w", stdout);
  }
}
#define DEBUG true
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define endl '\n'
int n,m,t;
vector<int>dist,dist2;
vector<pair<int,int>>food;
vector<vector<pair<int,int>>>adj;
void djk(int st){
    dist.assign(n+2,inf);//change to inf
    dist[st]=0;
    priority_queue<pair<int,int>>pq;
    pq.push({0,st});
    while(!pq.empty()){
        pair<int,int>cur=pq.top();//value, node
        pq.pop();
        if(-cur.first!=dist[cur.second]){
            continue;
        }
        for(auto u:adj[cur.second]){
            int nei=u.first;
            int wei=u.second;
            if(dist[cur.second]+wei<dist[nei]){
                dist[nei]=dist[cur.second]+wei;
                pq.push({-dist[nei],nei});
            }
        }
    }
}
signed main(){
    setIO("dining");
    cin>>n>>m>>t;
    adj.assign(n+2,{});
    food.assign(t+1,{});
    for(int i=1;i<=m;i++){
        int a,b,c;
        cin>>a>>b>>c;
        adj[a].push_back({b,c});
        adj[b].push_back({a,c});
    }
    for(int i=1;i<=t;i++){
        cin>>food[i].first>>food[i].second;
    }
    djk(n);
    for(int i=1;i<=t;i++){
        adj[n+1].push_back({food[i].first,dist[food[i].first]-food[i].second});
    }
    dist2=dist;
    djk(n+1);
    for(int i=1;i<n;i++){
        if(dist[i]<=dist2[i]){
            cout<<1<<endl;
        }
        else{
            cout<<0<<endl;
        }
    }
}