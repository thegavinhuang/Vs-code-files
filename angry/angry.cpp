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
int n,k;
vector<int>arr;
bool ok(int m){
    int c=k;
    for(int i=0;i<n;i++){
        c--;
        bool b=true;
        for(int j=i;j<n;j++){
            if(arr[j]>arr[i]+(m*2)){
                i=j-1;
                b=false;
                break;
            }
        }
        if(b==true){
            break;
        }
    }
    if(c<0){
        return false;
    }
    return true;
}
int main(){
    setIO("angry");
    cin>>n>>k;
    arr.resize(n,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    int l=0,r=1e9;
    while(l<r){
        int m=l+(r-l)/2;
        if(ok(m)){
            r=m;
        }
        else{
            l=m+1;
        }
    }
    cout<<r<<endl;
}