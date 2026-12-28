class Solution {
public:
    void dfs(vector<vector<int>>& image, int i, int j, int newcolor,int oldcolor) {

        if (i<0 || i>=image.size() || j<0 || j>=image[0].size() || image[i][j]!=oldcolor || image[i][j]==newcolor) {
            return;
        }

        image[i][j]=newcolor;

        dfs(image,i-1,j,newcolor,oldcolor);
        dfs(image,i+1,j,newcolor,oldcolor);
        dfs(image,i,j-1,newcolor,oldcolor);
        dfs(image,i,j+1,newcolor,oldcolor);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        dfs(image,sr,sc,color,image[sr][sc]);

        return image;
    }
};