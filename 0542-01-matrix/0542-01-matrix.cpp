class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int dr[]={-1,1,0,0};
        int dc[]={0,0,1,-1};

        queue<pair<int,int>>q;

        //multi source bfs -nearest source m,inimum time in grid or minimum distance
        vector<vector<int>>dist(m,vector<int>(n,-1));
        for(int i =0;i<m;i++){
            for(int j =0;j<n;j++){
                if(mat[i][j]==0){
                dist[i][j]=0;
                q.push({i,j});
            }
            }
        }

        while(!q.empty()){
            auto[row,col] =q.front();
            q.pop();

            for(int i =0;i<4;i++){
                int newR = row +dr[i];
                int newC = col + dc[i];

                if(newR>=0 && newC>=0 && newR<m && newC<n && dist[newR][newC]==-1){
                    dist[newR][newC]=dist[row][col]+1;
                    q.push({newR,newC});
                }
            }
        }



      return dist;  
    }
};