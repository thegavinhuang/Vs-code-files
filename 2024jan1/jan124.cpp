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
int n,q,ans;
vector<int>adj[100],back,leave;//CHANGE
map<int,int>mp;
void dfs(int s,int p){
  if(s==p){
    return;
  }
  if(adj[s].size()==1){
    leave.push_back(s);
  }
  for(auto u:adj[s]){
    if(u!=p){
      back[u]=s;
      dfs(u,s);
    }
  }
}
void up(int s){
  if(mp.count(s)!=0){
    ans++;
    mp[s]--;
    if(mp[s]==0){
      mp.erase(s);
    }
    return;
  }
  if(s==0){
    return;
  }
  up(back[s]);
}
int main(){
  setIO("jan124");
  cin>>n;
  back.resize(n,0);
  for(int i=0;i<n-1;i++){
    int a,b;
    cin>>a>>b;
    adj[a-1].push_back(b-1);
    adj[b-1].push_back(a-1);
  }
  dfs(0,-1);
  for(int i=0;i<leave.size();i++){
    int tmp;
    cin>>tmp;
    if(mp.count(tmp-1)!=0){
      mp[tmp-1]++;
    }
    else{
      mp[tmp-1]=1;
    }
  }
  for(int i=0;i<n-leave.size();i++){
    int tmp;
    cin>>tmp;
  }
  for(int i=1;i<leave.size();i++){
    up(leave[i]);
  }
  cout<<ans<<endl;
}