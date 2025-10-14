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
int k,m,n,big,best,c,c2;
vector<int>no,line,ones,twos,pre,bestest;
vector<pair<int,int>>grass;
void setuptheline(){
  line.assign(big+5,0);
  for(int i=0;i<k;i++){
    line[grass[i].first]=grass[i].second;
  }
  for(int i=0;i<m;i++){
    line[no[i]]=-1*(no[i]+1);
  }
}
bool cmp(int a,int b){
  return a>b;
}
signed main(){
  setIO("ccw");
  cin>>k>>m>>n;
  grass.assign(k,{0,0});
  no.assign(m,0);
  ones.assign(m+1,0);
  twos.assign(m+1,0);
  for(int i=0;i<k;i++){
    cin>>grass[i].first>>grass[i].second;
    big=max(grass[i].first,big);
  }
  for(int i=0;i<m;i++){
    cin>>no[i];
    big=max(no[i],big);
  }

//  setuptheline();

  sort(grass.begin(),grass.end());
  sort(no.begin(),no.end());

  pre.assign(big,0);
  long long bruh=0;
  for(int i=0;i<big+3;i++){
    pre[i]=pre[max(i-1,bruh)];
    if(line[i]>0){
      pre[i]+=line[i];
    }
  }

  for(int i=0;i<big+3;i++){
    if(line[i]<0){
      twos[c]=best;
      c++;
      best=0;
    }
    else{
      best+=line[i];
    }
  }
  twos[c]=best;
  ones[c2]=twos[0];
  c2++;
  int val=0;
  for(int i=0;i<m-1;i++){
    if(no[i]+1!=no[i+1]){
      int ind1=min((no[i+1]+j)/2,no[i+1]),ind2=max((no[i]+j)/2,no[i]);
      int val=0;
      for(int j=no[i];j<ind1;j++){
        val+=grass[i].second;
      }
      for(int j=no[i];j<no[i+1];j++){
        ones[c2]=max(ones[c2],pre[ind1]-pre[ind2]);
      }
    }
    c2++;
  }
  ones[c2]=best;
  for(int i=0;i<=m;i++){
    bestest.push_back(ones[i]);
    bestest.push_back(twos[i]-ones[i]);
  }
  sort(bestest.begin(),bestest.end(),cmp);
  int sum=0,l=bestest.size();
  for(int i=0;i<min(n,l);i++){
    sum+=bestest[i];
  }
  cout<<sum<<endl;
}