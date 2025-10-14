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
int n,k,best;
long long uh;
vector<int>arr;
int main(){
    setIO("diamond");
    cin>>n>>k;
    arr.assign(n,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    for(int i=1;i<=50000;i++){
        for(int j=i+1;j<=50000;j++){
            uh++;
        }
    }
    cout<<uh<<endl;
}