class Solution {
public:
    typedef pair<int , pair<int, int>>pp;
    //directions
    vector<vector<int>> directions = {{0,-1},{0,1},{-1,0},{1,0}};

    int trapRainWater(vector<vector<int>>& heightMap) {
      int m = heightMap.size();
      int n = heightMap[0].size(); 

      //min heap
      priority_queue<pp, vector<pp> , greater<pp>> boundaryCells;  //min heap(height,{i,j}) 
    

    //visited matrix
    vector<vector<bool>> visited(m, vector<bool>(n, false));

    //left most column and right most column (0, n-1)
    for(int row=0; row<m; row++){
        for(int col : {0, n-1}){
            if(!visited[row][col]){
            boundaryCells.push({heightMap[row][col], {row, col}});
            visited[row][col]=true;
        }
      }
    }
    //top most row and bottom most row{0, m-1}
    for(int col =0; col<n; col++){
        for(int row :{0, m-1}){
            if(!visited[row][col]){
            boundaryCells.push({heightMap[row][col],{row, col}});
            visited[row][col]=true;
        }
        }
    }
    int water=0;
    while(!boundaryCells.empty()){
        pp p = boundaryCells.top();
        boundaryCells.pop();

        int height = p.first;
        int i = p.second.first;
        int j= p.second.second;

        //find neighbors
        for(vector<int>& dir: directions){
            int i_ = i + dir[0];
            int j_ = j + dir[1];

            if(i_ >= 0 && i_ < m  && j_ >= 0 && j_ <  n && !visited[i_][j_]){
                water += max(height - heightMap[i_][j_],0);
                boundaryCells.push({max(height, heightMap[i_][j_]),{i_,j_}});
                visited[i_][j_]= true;
                }
          }
      }

      return water;
    }
};
            