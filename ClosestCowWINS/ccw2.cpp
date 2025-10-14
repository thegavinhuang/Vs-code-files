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
int k,m,n,val,pre=-1;
vector<int>sortme;
vector<pair<int,int>>arr;
bool cmp(int a,int b){
    return a>b;
}
signed main(){
    setIO("ccw");
    cin>>k>>m>>n;
    arr.assign(k+m,{0,0});
    for(int i=0;i<k;i++){
        cin>>arr[i].first>>arr[i].second;
    }
    for(int i=k;i<k+m;i++){
        cin>>arr[i].first;
        arr[i].second=-1;
    }
    sort(arr.begin(),arr.end());
    for(int i=0;i<arr.size();i++){
        if(arr[i].second==-1){
            if(pre==-1){
                sortme.push_back(val);
                val=0;
            }
            else{
                int curr=0,best=0,r=pre;
                for(int j=pre+1,r=pre;j<i;j++){
                    while(r+1<i&&(arr[r+1].first-arr[j].first)*2<arr[i].first-arr[pre].first){
                        curr+=arr[++r].second;
                    }
                    best=max(best,curr);
                    curr-=arr[j].second;
                }
                sortme.push_back(best);
                sortme.push_back(val-best);
            }
            val=0;
            pre=i;
        }
        else{
            val+=arr[i].second;
        }
    }
    int tmp1=0,tmp2=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i].second==-1){
            break;
        }
        tmp1+=arr[i].second;
    }
    for(int i=arr.size()-1;i>=0;i--){
        if(arr[i].second==-1){
            break;
        }
        tmp2+=arr[i].second;
    }
    sortme.push_back(tmp1);
    sortme.push_back(tmp2);
    sort(sortme.begin(),sortme.end(),cmp);
    int ans=0;
    for(int i=0;i<n;i++){
        ans+=sortme[i];
    }
    cout<<ans<<endl;
}