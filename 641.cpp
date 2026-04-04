#include<cstdio>
#include<queue>

using namespace std;

const int maxn=100;
struct node{
    int x,y;
    int step;
}S,T,Node;

int n,m;
int maze[maxn][maxn];
bool inq[maxn][maxn]={false};
int X[4]={0,0,1,-1};
int Y[4]={1,-1,0,0};

bool isvaild(int x,int y){
    if(x>=n || x<0 || y>=m || y<0)  return false;
    if(maze[x][y]==1) return false;
    if(inq[x][y]==true) return false;
    return true;
}

int BFS(){
    queue<node> q;
    q.push(S);
    while(!q.empty()){
        node top=q.front();
        q.pop();
        if(top.x==T.x && top.y==T.y){
            return top.step;
        }
        for(int i=0;i<4;i++){
            int newX=top.x+X[i];
            int newY=top.y+Y[i];
            if(isvaild(newX,newY)){
                Node.x=newX,Node.y=newY;
                Node.step=top.step+1;
                q.push(Node);
                inq[newX][newY]=true;
            }
        }
    }
    return -1;
}

int main(){
    scanf("%d%d",&n,&m);
    scanf("%d%d%d%d",&S.x,&S.y,&T.x,&T.y);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&maze[i][j]);
        }
    }
    S.step=0;
    printf("%d",BFS());
    return 0;
}