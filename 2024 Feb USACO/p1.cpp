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
int n,m,x,pos,neg;
vector<pair<int,pair<int,pair<int,int>>>>e;
vector<int>pnt;
vector<double>slop;
bool cmp(pair<int,pair<int,pair<int,int>>>a,pair<int,pair<int,pair<int,int>>>b){
    int a1=max(a.second.first,a.second.second.second),a2=min(a.second.first,a.second.second.second);
    int b1=max(b.second.first,b.second.second.second),b2=min(b.second.first,b.second.second.second);
    if(a1==b1){
        return a2<b2;
    }
    return a1<b1;
}
bool ok(int m){
    int cnt=pos-n;
    for(int i=0;i<n;i++){
        if(e[i].second.second.first==0){
            
            continue;
        }
        int s=(e[i].second.second.second-m)/e[i].second.second.first;
        slop.push_back(s);
    }
    for(int i=n-1;i>=0;i-=2){
        if(cnt<=0){
            break;
        }
        if(e[i]){}
        slop.push_back((e[i].second.first-m)/e[i].first);
        cnt--;
        if(cnt<=0){
            break;
        }
        slop.push_back((e[i].second.second.second-m)/e[i].first);
        cnt--;
    }
    sort(slop.begin(),slop.end());
    for(int i=n-1;i>=n-1-slop.size();i--){
        ;
    }
}
int main(){
    setIO("p1");
    cin>>n>>x;
    m=4*n;
    e.resize(n);
    pnt.resize(m);
    for(int i=0;i<n;i++){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        e.push_back({a,{b,{c,d}}});
    }
    for(int i=0;i<m;i++){
        cin>>pnt[i];
        if(pnt[i]>0){
            pos++;
        }
        else if(pnt[i]<0){
            neg++;
        }
    }
    sort(pnt.begin(),pnt.end());
    if(!(pos>=n&&neg>=n)){
        cout<<"impossible"<<endl;
        return 0;
    }
    int l=0,r=INT_MAX;
    while(l<r){
        int m=l+(r-l)/2;
        if(ok(m)){
            ;
        }
    }
    sort(e.begin(),e.end(),cmp);
}