#include <bits/stdc++.h>
using namespace std;
void setIO(string file=""){
  cin.tie(0)->sync_with_stdio(0);
  if ((int)(file.size())){
    freopen((file+".in").c_str(),"r",stdin);
    freopen((file+".out").c_str(),"w",stdout);
  }
}
int n,k,curr,best;
vector<int>a;
vector<int>b;
vector<int>dist;
set<int>s;
int main(){
    setIO("problem2");
    cin>>n>>k;
    a.resize(k,0);
    b.resize(k,0);
    dist.resize(k,0);
    for(int i=0;i<k;i++){
      cin>>a[i];
      s.insert(a[i]);
    }
    for(int i=0;i<k;i++){
      cin>>b[i];
      s.insert(b[i]);
      auto it=lower_bound(a.begin(),a.end(),b[i]);
        if(it!=a.end()&&a[it-a.begin()]==b[i]){
          dist[i]=(it-a.begin())-i;
        }
        else{
          dist[i]=-1000000;
      }
    }
    for(int i=0;i<k;i++){
      for(int j=0;j<k;j++){
        if(dist[i]==-1000000){
          break;
        }
        int pos=j+dist[i];
        if(dist[i]>=0){
          if(pos>=k){
            pos-=k;
          }
          if(a[pos]==b[j]){
            curr++;
          }
        }
        else{
          if(pos<0){
            pos+=k;
          }
          if(a[pos]==b[j]){
            curr++;
          }
        }
      }
      int eep=(n-s.size());
      best=max((curr+eep),best);
      curr=0;
    }
    cout<<best<<endl;
}