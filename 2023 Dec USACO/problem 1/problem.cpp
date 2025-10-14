#include<bits/stdc++.h>
using namespace std;
void setIO(string file = "")
{
  // speed up
  cin.tie(0)->sync_with_stdio(0);
  if ((int)(file.size()))
  {
    freopen((file + ".in").c_str(), "r", stdin);
    freopen((file + ".out").c_str(), "w", stdout);
  }
}
int n,s,m,ans;
vector<pair<int,int>>arr;
map<int,int>e;
bool cmp(pair<int,int>a,pair<int,int>b){
    if(a.second==b.second){
        return a.first<b.first;
    }
    return a.second<b.second;
}
int main(){
//    setIO("problem");
    cin>>n>>s>>m;
    arr.resize(n,{0,0});
    for(int i=0;i<n;i++){
        cin>>arr[i].first>>arr[i].second;
    }
    sort(arr.begin(),arr.end(),cmp);
    e.insert(pair<int,int>(INT_MIN,m));
    for(int i=0;i<n;i++){
        if(arr[i].first<m){
            e.insert(pair<int,int>(arr[i].second,arr[i].first));
            ans+=arr[i].second;
            auto it=e.lower_bound(arr[i].second-s);
            if(it!=e.begin()){
                it--;
            }
            while(it!=e.begin()||arr[i].second!=0){
                if(e[it]>arr[i].second){
                    e[it]-=arr[i].second;
                }
                it--;
            }
        }
    }
}