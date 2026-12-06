class Solution {
public:
     bool check(int i , int j, int n , int m){
        return  ((i>=0 && i<n) && (j>=0 && j<m));
     }
    void bfs(int i, int j ,vector<vector<char>>&grid){
        int n=grid.size();
        int m=grid[0].size();
        int row[4]={1,-1,0,0};
        int col[4]={0,0,1,-1};
        queue<pair<int,int>>q;
        q.push({i,j});
        grid[i][j]='0';
        while(!q.empty()){
            auto x=q.front();
            q.pop();
            int i=x.first;
            int j=x.second;
            for(int k=0;k<4;k++){
                if(check(i+row[k],j+col[k],n,m) && grid[i+row[k]][j+col[k]]=='1'){
                    q.push({i+row[k],j+col[k]});
                    grid[i+row[k]][j+col[k]]='0';
                }
            }
        }
    }


    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'){count++;
                bfs(i,j,grid);
                }
            }
        }
      
      return count;
    }
};