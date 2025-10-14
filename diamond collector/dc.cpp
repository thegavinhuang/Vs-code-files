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
int n,k,best,big=1000000;
vector<int>arr,pre,line;
vector<pair<int,int>>pnt,com;
bool cmp(pair<int,int>a,pair<int,int>b){
  if(a.first==b.first){
    return a.second>b.second;
  }
  return a.first>b.first;
}
int main(){
    setIO("dc");
    cin>>n>>k;
    arr.assign(n,0);
    pre.assign(25,0);
    pnt.assign(n+1,{0,0});
    com.assign(n+1,{0,0});
    line.assign(20,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
        line[arr[i]]++;
    }
    for(int i=1;i<=20;i++){
      pre[i]=pre[i-1]+line[i];
    }
    sort(arr.begin(),arr.end());
    for(int i=1;i<=n;i++){
      pnt[i].first=pre[arr[i-1]+k]-pre[arr[i-1]];
      pnt[i].second=arr[i-1];
      com[i].first=-pre[max(arr[i-1]-k-1,0)];
      com[i].second=arr[i-1];
      cout<<pnt[i].first<<endl;
    }
    sort(pnt.begin(),pnt.end(),cmp);
    sort(com.begin(),com.end(),cmp);
    for(int i=0;i<n;i++){
      int l=pnt[i].second,r=pnt[i].second+k;
      int tmp=pre[r]-pre[l-1];
      for(int j=i+1;j<n;j++){
        if(i==j){
          continue;
        }
        int l2=pnt[j].second;
        int r2=pnt[j].second+k;
        if((l<=l2&&r<=r2&&l2<=r)||(l2<=l&&r2<=r&&l<=r2)){
          l2=min(l,l2);
          r2=max(r,r2);
          // if(pre[r2]-pre[l2-1]<=tmp){
          //   break;
          // }
          tmp=max(pre[r2]-pre[l2-1],tmp);
        }
        else{
          tmp=max(pre[r]-pre[l-1]+pre[r2]-pre[l-1],tmp);
        }
      }
      best=max(best,tmp);
    }
    cout<<best<<endl;
}