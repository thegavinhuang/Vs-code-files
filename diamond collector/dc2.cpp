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
bool cmp(pair<int,int>a,pair<int,int>b){
    if(a.first==b.first){
        return a.second>b.second;
    }
    return a.first>b.first;
}
int n,k,best,lrg;
vector<int>pre,arr;
vector<pair<int,int>>amoun,amoun2;
int main(){
    setIO("dc");
    cin>>n>>k;
    arr.assign(n+1,0);
    amoun.assign(n+1,{0,0});
    amoun2.assign(n+1,{0,0});
    for(int i=1;i<=n;i++){
        cin>>arr[i];
        lrg=max(lrg,arr[i]);
    }
    pre.assign(10000000,0);
    for(int i=1;i<=n;i++){
        pre[arr[i]]++;
    }
    for(int i=1;i<=100000;i++){
        pre[i]=pre[i-1]+pre[i];
    }
    sort(arr.begin(),arr.end());
    for(int i=1;i<=n;i++){
        amoun[i].first=pre[arr[i]+k]-pre[arr[i]-1];
        amoun[i].second=arr[i];
    }
    for(int i=1;i<=n;i++){
        amoun2[i].first=pre[arr[i]]-pre[max(arr[i]-k-1,0)];
        amoun2[i].second=i+n;
    }
    sort(amoun.begin()+1,amoun.end(),cmp);
    sort(amoun2.begin()+1,amoun2.end(),cmp);
    for(int i=1;i<=n;i++){
        int l=amoun[i].second,r=amoun[i].second+k;
        int tmp=1;
        for(int j=i+1;j<=n;j++){
            int l2=amoun[j].second,r2=amoun[j].second+k;
            if((l<=l2&&r<=r2&&l2<=r)||(l2<=l&&r2<=r&&l<=r2)){
                l2=min(l2,l);
                r2=max(r2,r);
                tmp=max(tmp,pre[r2]-pre[l2-1]);
            }
            else{
                tmp=max(tmp,pre[r]-pre[l-1]+pre[r2]-pre[l2-1]);
                break;
            }
        }
        best=max(tmp,best);
    }
    cout<<best<<endl;
}