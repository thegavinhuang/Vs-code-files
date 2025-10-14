//good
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
#define int long long
#define sz 100100 //100100
#define big 0x3f3f3f3f3f3f3f3f
int n,m;
vector<pair<int,int>>adj[sz];
vector<int>dist,par,ans;
vector<bool>visited;
priority_queue<pair<int,int>>pq;
void djk(){
  while(!pq.empty()){
      int cur = pq.top().second;
      pq.pop();
      if(visited[cur]){
          continue;
      }
      visited[cur]=true;
      for(auto v:adj[cur]){
        int nei=v.first;
        int wei=v.second;
        if(dist[cur]+wei<dist[nei]){
          dist[nei]=dist[cur]+wei;
          pq.push({-dist[nei],nei});
          par[nei]=cur;
        }
      }
  }
}
signed main(){
    setIO("C:\\Users\\kyler\\USACO\\CODEFORCES\\20C\\dijkstra");
    cin>>n>>m;
    dist.assign(n,big);
    pq.push({0,0});
    par.assign(n,-1);
    visited.assign(n,false);
    dist[0]=0;
    for(int i=0;i<m;i++){
        int a,b,w;
        cin>>a>>b>>w;
        a--;
        b--;
        adj[a].push_back({b,w});
        adj[b].push_back({a,w});
    }
    djk();
    if(dist[n-1]==big){
      cout<<-1<<endl;
      return 0;
    }
    int i=n-1;
    while(i!=0){
      ans.push_back(i+1);
      i=par[i];
    }
    ans.push_back(1);
    reverse(ans.begin(),ans.end());
    for(int i=0;i<ans.size();i++){
      cout<<ans[i]<<" ";
    }
}