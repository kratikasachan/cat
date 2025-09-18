#include <bits/stdc++.h>
using namespace std;

int M,N;
vector<vector<char>> grid;
int dx[4]={-1,0,1,0}, dy[4]={0,1,0,-1};

int reflect(int dir,char mirror){
    if(mirror=='/') return dir==0?1:dir==1?0:dir==2?3:2;
    if(mirror=='\\') return dir==0?3:dir==3?0:dir==1?2:1;
    return dir;
}

int main(){
    cin>>M>>N;
    grid.assign(M,vector<char>(N));
    for(int i=0;i<M;i++)
        for(int j=0;j<N;j++) cin>>grid[i][j];
    int ans=0;
    for(int i=0;i<M;i++){
        for(int j=0;j<N;j++){
            for(int d=0;d<4;d++){
                vector<vector<vector<bool>>> vis(M,vector<vector<bool>>(N,vector<bool>(4,false)));
                int x=i,y=j,dir=d,cnt=0;
                while(!vis[x][y][dir]){
                    vis[x][y][dir]=1;
                    cnt++;
                    dir=reflect(dir,grid[x][y]);
                    x+=dx[dir]; y+=dy[dir];
                    if(x<0||x>=M||y<0||y>=N) break;
                }
                if(x>=0&&x<M&&y>=0&&y<N&&vis[x][y][dir]) ans=max(ans,cnt);
            }
        }
    }
    cout<<ans;
}
