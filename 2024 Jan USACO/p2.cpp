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
int n;
long long ans;
vector<int>spawn,leave,back;
vector<int>tree[10];
map<int,int>mp;
void down(int s,int p){
    if(tree[s].size()==1&&s!=1){
        leave.push_back(s);
    }
    for(auto u:tree[s]){
        if(u!=p){
            back[u]=s;
            down(u,s);
        }
    }
}
void up(int s){
    if(mp.count(s)!=0){
        if(mp[s]!=0){
            mp[s]--;
            ans++;
            return;
        }
    }
    if(s==1){
        return;
    }
    up(back[s]);
}
int main(){
    setIO("p2");
    cin>>n;
    spawn.resize(n,0);
    back.resize(n+1,0);
    for(int i=0;i<n;i++){
        cin>>spawn[i];
    }
    for(int i=0;i<n-1;i++){
        int a,b;
        cin>>a>>b;
        tree[a].push_back(b);
        tree[b].push_back(a);
    }
    down(1,-1);
    for(int i=0;i<leave.size();i++){
        mp[spawn[i]]++;
    }
    for(int i=0;i<leave.size();i++){
        up(leave[i]);
    }
    cout<<ans<<endl;
}