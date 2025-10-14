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
int n,q;
vector<int>h,g,j;
int main(){
    setIO("bcount");
    cin>>n>>q;
    h.resize(n+1);
    g.resize(n+1);
    j.resize(n+1);
    for(int i=1;i<=n;i++){
        int tmp;
        cin>>tmp;
        h[i]=h[i-1];
        g[i]=g[i-1];
        j[i]=j[i-1];
        if(tmp==1){
            h[i]+=1;
        }
        if(tmp==2){
            g[i]+=1;
        }
        if(tmp==3){
            j[i]+=1;
        }
    }
    for(int i=0;i<q;i++){
        int tmp1,tmp2;
        cin>>tmp1>>tmp2;
        cout<<h[tmp2]-h[tmp1-1]<<" "<<g[tmp2]-g[tmp1-1]<<" "<<j[tmp2]-j[tmp1-1]<<endl;
    }
}