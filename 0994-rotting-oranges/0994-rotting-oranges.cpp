class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m =grid.size();
        int n =grid[0].size();
    
        int minutes =0;
        int fresh =0;
        queue<pair<int,int>>q;

        for(int i =0;i<m;i++){
            for(int j =0;j<n;j++){
                if(grid[i][j]==2){
                    //need to push it into queue
                    q.push({i,j});

                }
                else if (grid[i][j]==1){
                    fresh++;
                }
            }
        }

        //find all 4 directions
        int dRow[] ={-1,1,0,0};
        int dCol[] ={0,0,1,-1};

        //multiosiurce bfs

        while(!q.empty() && fresh>0){
            int size =q.size();

            for(int i= 0;i<size;i++){
                auto[row,col] =q.front();
                q.pop();

                for(int dir =0;dir<4;dir++){
                    int newR =row+dRow[dir];
                    int newC = col+dCol[dir];

                    if(newR>=0 && newR<m && newC>=0 && newC<n && grid[newR][newC]==1){
                        grid[newR][newC]=2;
                        fresh--;
                        q.push({newR,newC});
                    }
                }
               

            }
            minutes++;
            
        }
        return fresh==0 ? minutes : -1;
       
        
    
}};