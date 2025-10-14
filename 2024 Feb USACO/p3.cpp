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
int t,n,m,k;
string str;
vector<int>a,b,c,d;
vector<int>back;
int main(){
    setIO("p3");
    cin>>t;
    while(t--){
      cin>>n>>m>>k;
      a.resize(m,INT_MAX);
      b.resize(m,INT_MIN);
      c.resize(m,INT_MAX);
      d.resize(m,INT_MIN);
      for(int i=0;i<m;i++){
        for(int j=0;j<k;j++){
          int tmp;
          cin>>tmp;
          if(tmp%2==0){
            a[i]=min(a[i],tmp);
            d[i]=max(d[i],tmp);
          }
          else{
            b[i]=max(b[i],tmp);
            c[i]=min(c[i],tmp);
          }
        }
        if(a[i]==INT_MAX){
          a[i]=0;
          d[i]=0;
        }
        if(b[i]==INT_MAX){
          b[i]=0;
          c[i]=0;
        }
      }
      back.resize(m,0);
      for(int i=m-1;i>=0;i--){
        if(i==m-1){
          back[i]=min(b[i],d[i]);
          back[i]++;
        }
        else{
          back[i]=back[i+1];
          if(a[i]>0&&c[i]>0){
            back[i]-=min(a[i],c[i]);
          }
          else{
            if(a[i]==0&&c[i]!=0){
              back[i]-=c[i];
            }
            if(c[i]==0&&a[i]!=0){
              back[i]-=a[i];
            }
          }
        }
      }
      bool b1=false;
      for(int i=0;i<m;i++){
        int mx=max(b[i],d[i]);
        int mn=min(b[i],d[i]);
        if(n-mx>=back[i]){
          if(n-b[i]>=back[i]){
            str+="Even ";
          }
          else{
            str+="Odd ";
          }
          n-=mx;
        }
        else if(n-mn<0){
          cout<<-1;
          if(t!=0){
            cout<<endl;
          }
          b1=true;
          break;
        }
        else{
          if(b[i]==mn){
            str+="Even ";
          }
          else{
            str+="Odd ";
          }
          n-=mn;
        }
      }
      if(b1!=true){
        for(int i=0;i<str.size()-1;i++){
          cout<<str[i];
        }
        if(t!=0){
          cout<<endl;
        }
      }
    }
}