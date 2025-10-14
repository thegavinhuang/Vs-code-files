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
int t,c;
vector<int>tar;
vector<bool>pos;
vector<bool>neg;
vector<bool>pos2;
vector<bool>neg2;
string com,change;
int curr,best,p;
void check(){
    for(int i=0;i<10;i++){
        pos2[i]=pos[i];
        neg2[i]=neg[i];
    }
    for(int i=0;i<c;i++){
        if(p>=0&&pos2[p]==true&&com[i]=='F'){
            curr++;
            pos2[p]=false;
        }
        else if(p<0&&neg2[abs(p)]==true&&com[i]=='F'){
            curr++;
            neg2[abs(p)]=false;
        }
        else if(com[i]=='R'){
            p++;
        }
        else if(com[i]=='L'){
            p--;
        }
    }
}
int main(){
    setIO("problem3");
    cin>>t>>c;
    tar.resize(t,0);
    pos.resize(10,false);
    neg.resize(10,false);
    pos2.resize(10,false);
    neg2.resize(10,false);
    for(int i=0;i<t;i++){
        cin>>tar[i];
        if(tar[i]>=0){
            pos[tar[i]]=true;
        }
        else{
            neg[abs(tar[i])]=true;
        }
    }
    cin>>com;
    change=com;
    check();
    best=curr;
    curr=0;
    for(int i=0;i<c;i++){
        if(com[i]=='L'){
            com[i]='R';
            p=0;
            check();
            best=max(curr,best);
            curr=0;
            com=change;
            com[i]='F';
            p=0;
            check();
            best=max(curr,best);
            curr=0;
            com=change;
        }
        if(com[i]=='R'){
            com[i]='L';
            p=0;
            check();
            best=max(curr,best);
            curr=0;
            com=change;
            com[i]='F';
            p=0;
            check();
            best=max(curr,best);
            curr=0;
            com=change;
        }
        if(com[i]=='F'){
            com[i]='R';
            p=0;
            check();
            best=max(curr,best);
            curr=0;
            com=change;
            com[i]='L';
            p=0;
            check();
            best=max(curr,best);
            curr=0;
            com=change;
        }
    }
    cout<<best<<endl;
}