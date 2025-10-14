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
int n,k,best,curr;
vector<int>a;
vector<int>b;
vector<int>dist;
int main(){
    //setIO("problem2");
    cin>>k>>n;
    a.resize(n,0);
    b.resize(n,0);
    dist.resize(n,0);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
        auto it=lower_bound(a.begin(),a.end(),b[i]);
        if(it!=a.end()&&a[it-a.begin()]==b[i]){
            dist[i]=(it-a.begin())-i;
        }
        else{
            dist[i]=-1;
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j+dist[i]>=n){
                if(b[j]==a[n-(j+dist[i])]){
                    curr++;
                }
            }
            else if(b[j]==a[j+dist[i]]){
                curr++;
            }
        }
        best=max(curr,best);
        curr=0;
    }
    cout<<best*2<<endl;
}