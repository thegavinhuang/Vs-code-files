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
#define sz 10
int t;
vector<bool>visited;
vector<int>ans;
vector<int>arr[sz];
void dfs(int s){
    if(visited[s]){
        return;
    }
    visited[s]=true;
    for(auto u:arr[s]){
        dfs(u);
    }
    ans.push_back(s);

}
void solve(){
    int n;
    cin>>n;
    for(int i=0;i<sz;i++){
        arr[i].clear();
    }//false = less than, true = greater than
    vector<pair<int,int>>fin;
    fin.assign(n,{0,0});
    visited.assign(n,0);
    ans.clear();
    for(int i=0;i<n-1;i++){
        int u,v,x,y;
        cin>>u>>v>>x>>y;
        u--;v--;
        if(x>y){//if x and y aren't equal idk what to do otherwise
            arr[v].push_back(u);
        }
        else{
            arr[u].push_back(v);
        }
    }

    for(int i=0;i<n;i++){
        if(!visited[i]){
            dfs(i);
        }
    }
    reverse(ans.begin(),ans.end());
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
        fin[i].first=ans[i];
    }
    cout<<endl;

    for(int i=1;i<=n;i++){
        fin[i].second=i;
    }
    sort(fin.begin(),fin.end());
    for(int i=0;i<n;i++){
        cout<<fin[i].second<<endl;
    }
}
signed main(){
    setIO("C:\\Users\\kyler\\USACO\\CODEFORCES\\1051 Comp\\1051");
    cin>>t;
    while(t--){
        solve();
    }
}