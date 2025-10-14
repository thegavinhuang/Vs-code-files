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
int n,m,linec;
vector<pair<int,int>>cow,cow1;
vector<pair<int,int>>line;
vector<pair<pair<int,int>,pair<int,int>>>sec;
bool cmp(pair<int,int>a,pair<int,int>b){
    if(a.first==b.first){
        if(a.second!=-1){
            if(sec[a.first].first.second){}
        }
    }
    return a.first<b.first;
}
int main(){
    setIO("p2");
    cin>>n>>m;
    cow1.assign(n,{0,0});
    cow.assign(n,{0,0});
    sec.assign(m,{{0,0},{0,0}});
    line.assign(m*2+n,{0,0});
    for(int i=0;i<n;i++){
      cin>>cow[i].first;
      cow[i].second=i;
      cow1[i].first=cow[i].first*-1;
      cow1[i].second=i;
      line[linec]={cow[i].first,-1};
      linec++;
    }
    sort(cow.begin(),cow.end());
    sort(cow1.begin(),cow1.end());
    for(int i=0;i<m;i++){
      int a,b,c;
      cin>>a>>b>>c;
      auto l=lower_bound(cow.begin(),cow.end(),make_pair(a,0));
      auto r=lower_bound(cow1.begin(),cow1.end(),make_pair(b*-1,0));
      int tmp=l-cow.begin();
      int tmp2=n-1-(r-cow1.begin());
      sec[i]={{a,b},{c,tmp2-tmp+1}};
      cout<<tmp2-tmp+1<<endl;
      line[linec]={a,i};
      line[linec+1]={b,i};
      linec+=2;
    }
    sort(line.begin(),line.end(),cmp);
    cout<<"uh";
}