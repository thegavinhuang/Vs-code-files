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
int n,c,c1;
long long ans,mx;
vector<long long>arr,chosen,num;
set<int>unq,fact,r;
int main(){
    setIO("p3");
    cin>>n;
    arr.resize(n,0);
    chosen.resize(4,0);
    num.resize(6,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
        unq.insert(arr[i]);
    }
    sort(arr.begin(),arr.end());
    mx=arr[0]/4;
    if(unq.size()<=3){
        long long eep=0;
        for(int i=1;i<=mx;i++){
            eep+=i;
        }
        cout<<eep<<endl;
        return 0;
    }
    unq.clear();
    //get 4 num
    for(int i=0;i<n;i++){
        c=unq.size();
        unq.insert(arr[i]);
        if(c!=unq.size()){
            chosen[c1]=arr[i];
            c1++;
        }
    }
    c=0;
    for(int i=0;i<4;i++){
        for(int j=i+1;j<4;j++){
            num[c]=chosen[j]-chosen[i];
            c++;
        }
    }
    for(int i=0;i<6;i++){
        long long e=pow(num[i],0.5);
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