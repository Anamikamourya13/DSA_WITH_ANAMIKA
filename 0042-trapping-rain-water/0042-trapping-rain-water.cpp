class Solution {
public:
//leftmax fun
    vector<int> getLeftMaxArray(vector<int> & height, int& n){
        vector<int> leftMax(n);

        leftMax[0]=height[0];

        for(int i=1; i<n; i++){
            leftMax[i]=max(leftMax[i-1],height[i]);
        }
        return leftMax;
    }
    //rightmax fun 
    vector<int> getRightMaxArray(vector<int> & height, int& n){
        vector<int> rightMax(n);

        rightMax[n-1]=height[n-1];

        for(int i=n-2; i>=0; i--){
            rightMax[i]=max(rightMax[i+1],height[i]);
        }
        return rightMax;
    }
//main code 
    int trap(vector<int>& height) {
        int n = height.size();
        //variable
        vector<int>leftMax = getLeftMaxArray(height, n);
        vector<int>rightMax=getRightMaxArray(height,n);

        int sum =0;

        for(int i=0; i<n; i++){
            int h= min(leftMax[i], rightMax[i])-height[i]; //formula

            sum += h;  //sum all value 
        }
        return sum;
    }
};