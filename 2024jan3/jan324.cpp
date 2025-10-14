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
int t,n,q,mx;
vector<int>arr,pre;
vector<pair<int,int>>que;
bool cmp(pair<int,int>a,pair<int,int>b){
    if(a.second==b.second){
        return a.first<b.first;
    }
    return a.second<b.second;
}
bool imposible(){
    for(int i=1;i<q;i++){
        if(que[i].first<=que[i-1].first){
            return true;
        }
    }
    for(int i=1;i<q;i++){
        if(que[i].second<que[i-1].second){
            return true;
        }
    }
    return false;
}
int main(){
    setIO("jan324");
    cin>>t;
    while(t--){
        cin>>n>>q>>mx;
        arr.resize(n,0);
        pre.resize(n+1,0);
        que.resize(q,{0,0});
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(i==0){
                pre[i]=max(arr[i],1);
            }
            else{
                pre[i]=max(pre[i-1],arr[i]);
            }
        }
        for(int i=0;i<q;i++){
            cin>>que[i].first>>que[i].second;
            que[i].first--;
            que[i].second--;
        }
        sort(que.begin(),que.end(),cmp);
        if(imposible()){
            cout<<"-1"<<endl;
            return 0;
        }
        for(int i=0;i<q;i++){
            int s=que[i].second,f=que[i].first;
            if(arr[s]==0){
                arr[s]=pre[s]+1;
            }
        }
        for(int i=0;i<q;i++){
            if(arr[que[i].first]==0){
                //arr[que[i].first]=que[i];
            }
        }
        for(int i=0;i<n-1;i++){
            cout<<arr[i]<<" ";
        }
        cout<<arr[n-1]<<endl;
    }
}