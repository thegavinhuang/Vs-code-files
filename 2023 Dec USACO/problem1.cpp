#include <bits/stdc++.h>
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
#define int long long
int n,m,k,ans;
vector<pair<int,int>>arr;
map<int,int>e;
signed main(){
    setIO("problem");
    cin>>n>>m>>k;
    e[INT_MIN]=INT_MIN;
    e[INT_MIN+1]=m;
    arr.resize(n,{0,0});
    for(int i=0;i<n;i++){
        cin>>arr[i].first>>arr[i].second;
    }
    sort(arr.begin(),arr.end());
    for(int i=0;i<n;i++){
        auto it=e.upper_bound(arr[i].first);
        if(it!=e.begin()){
            it--;
        }
        auto nextit=it;
        if(arr[i].second>m&&(*it).first+k<=arr[i].first){
            e[arr[i].first]=m;
            ans+=m;
            int era=m;
            while(it!=e.begin()){
                nextit--;
                if(era==0){
                    break;
                }
                if(era<(*it).second){
                    (*it).second-=era;
                    break;
                }
                else{
                    era-=(*it).second;
                    e.erase((*it).first);
                }
                it = nextit;
            }
        }
        else if((*it).first+k<=arr[i].first){
            e[arr[i].first]=arr[i].second;
            ans+=arr[i].second;
            int era=arr[i].second;
            while(it!=e.begin()){
                nextit--;
                if(era<=0){
                    break;
                }
                if(era<(*it).second){
                    (*it).second-=era;
                    break;
                }
                else{
                    era-=(*it).second;
                    e.erase((*it).first);
                }
                it = nextit;
            }
        }
        else if(e.count(INT_MIN+1)==1){
            if(arr[i].second>=e[INT_MIN+1]){
                e[arr[i].first]=e[INT_MIN+1];
                ans+=e[INT_MIN+1];
                e.erase(INT_MIN+1);
            }
            else{
                e[arr[i].first]=arr[i].second;
                ans+=arr[i].second;
                e[INT_MIN+1]-=arr[i].second;
            }
        }
    }
    cout<<ans<<endl;
}