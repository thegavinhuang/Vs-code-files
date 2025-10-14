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
int n,m,x,y,ans;
pair<int,int>st;
int dx[]={0,0,-1,1};
int dy[]={-1,1,0,0};
vector<vector<char>>arr;
vector<vector<pair<int,int>>>weights;
vector<vector<bool>>visited;
bool inbound(pair<int,int>test){
    return test.first>=0&&test.second>=0&&test.first<n&&test.second<m;
}
void bfs(){
    deque<pair<int,int>>q;
    q.push_front(st);
    while(!q.empty()){
        pair<int,int> last=q.front();
        q.pop_front();
        for(int i=0;i<4;i++){
            pair<int,int>neu={last.first+dx[i],last.second+dy[i]};
            if(inbound(neu)&&arr[neu.first][neu.second]!='*'&&!visited[neu.first][neu.second]){
                visited[neu.first][neu.second]=true;
                if(i>=2){
                    q.push_front(neu);
                    ans++;
                }
                else{
                    if(i==0&&weights[last.first][last.second].first<x){
                        weights[neu.first][neu.second].first+=weights[last.first][last.second].first+1;
                        ans++;
                        q.push_back(neu);
                    }
                    else if(i==1&&weights[last.first][last.second].second<y){
                        weights[neu.first][neu.second].second+=weights[last.first][last.second].second+1;
                        ans++;
                        q.push_back(neu);
                    }
                }
            }
        }
    }
}
int main(){
    setIO("C:\\Users\\kyler\\USACO\\CODEFORCES\\1063B\\1063B");
    cin>>n>>m;
    cin>>st.first>>st.second;
    st.first--;
    st.second--;
    cin>>x>>y;
    weights.assign(n,vector<pair<int,int>>(m,{0,0}));
    visited.assign(n,vector<bool>(m,0));
    arr.assign(n,vector<char>(m,' '));
    visited[st.first][st.second]=true;
    ans++;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    bfs();
    cout<<ans<<endl;
}