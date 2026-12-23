class Solution {
    private:
    void dfs(int row, int col, int color,vector<vector<int>>& image,int originalColor){

        int m = image.size();
        int n =image[0].size();
        
        image[row][col]= color;
        int dr[4]={-1,1,0,0};
        int dc[4]={0,0,1,-1};

        for(int i =0;i<4;i++){
            int newR = row +dr[i];
            int newC = col +dc[i];

            if(newR>=0 && newC>=0 && newR<m && newC<n && image[newR][newC]== originalColor ){
                dfs(newR, newC, color,image,originalColor);

            }
        }
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int originalColor = image[sr][sc];

        if(originalColor == color){
        return image;}
        dfs(sr,sc,color,image,originalColor);
        return image;


        
    }
};