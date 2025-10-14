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
int n,m,sx,sy,l,r,ans;
int dx[]={0,0,-1,1};
int dy[]={-1,1,0,0};
vector<vector<char>>arr;
vector<vector<bool>>visited;
vector<vector<pair<int,int>>>weights;
bool inbound(int x,int y){
    return x>=0&&y>=0&&x<n&&y<m&&arr[x][y]!='*';
}
void bfs(){
    deque<pair<int,int>>q;
    q.push_back({sx,sy});
    while(!q.empty()){
        pair<int,int>cur=q.front();
        q.pop_front();
        for(int i=0;i<4;i++){
            int x=cur.first+dx[i];
            int y=cur.second+dy[i];
            if(inbound(x,y)&&!visited[x][y]){
                if(i>=2){
                    q.push_front({x,y});
                    weights[x][y].first=weights[cur.first][cur.second].first;
                    weights[x][y].second=weights[cur.first][cur.second].second;
                    ans++;
                    visited[x][y]=true;
                }

                else{//left right
                    if(i==0&&weights[cur.first][cur.second].first<l){
                        weights[x][y].first+=weights[cur.first][cur.second].first+1;
                        weights[x][y].second=weights[cur.first][cur.second].second;
                        q.push_back({x,y});
                        ans++;
                        visited[x][y]=true;
                    }
                    else if(i==1&&weights[cur.first][cur.second].second<r){
                        weights[x][y].second+=weights[cur.first][cur.second].second+1;
                        weights[x][y].first=weights[cur.first][cur.second].first;
                        q.push_back({x,y});
                        ans++;
                        visited[x][y]=true;
                    }
                }
            }
        }
    }
}
int main(){
    setIO("C:\\Users\\kyler\\USACO\\CODEFORCES\\1063B\\1063B");
    cin>>n>>m>>sx>>sy>>l>>r;
    sx--;
    sy--;
    weights.assign(n,vector<pair<int,int>>(m,{0,0}));
    arr.assign(n,vector<char>(m,' '));
    visited.assign(n,vector<bool>(m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    visited[sx][sy]=true;
    bfs();
    int best=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(visited[i][j]){
                best++;
            }
            //cout<<visited[i][j]<<" ";
        }
        //cout<<endl;
    }
    cout<<best<<endl;
}