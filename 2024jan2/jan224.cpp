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
int n,mx,c;
long long ans;
vector<long long>arr,num;
set<int>fact,r;
int main(){
  setIO("jan224");
  cin>>n;
  arr.resize(n,0);
  num.resize(6,0);
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  sort(arr.begin(),arr.end());
  mx=arr[0]/4;
  for(int i=0;i<min(4,n);i++){
    for(int j=i+1;j<min(4,n);j++){
      long long tmp=arr[j]-arr[i];
      num[c]=tmp;
      c++;
    }
  }
  for(int i=0;i<6;i++){
    int e=pow(num[i],0.5);
    for(int j=1;j<=e;j++){
      if(j*(num[i]/j)==num[i]){
        if(j<=mx){
          fact.insert(j);
        }
        if(num[i]/j<=mx){
          fact.insert(num[i]/j);
        }
      }
    }
  }
  for(auto u:fact){
    for(int i=0;i<n;i++){
      r.insert(arr[i]%u);
    }
    if(r.size()<4){
      ans+=u;
    }
    r.clear();
  }
  cout<<ans<<endl;
}