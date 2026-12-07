class Solution {
public:
    int getArea(int h1, int h2, int base){
        return base * min(h1, h2);
    }
    int maxArea(vector<int>& heights) {
        int n= heights.size();
        int i=0, j=n-1;
        int ans=0;
        while(i<j){
            ans=max(getArea(heights[i], heights[j], j-i), ans);
            if(heights[i]<heights[j]) i++;
            else if(heights[i]>heights[j]) j--;
            else{
                i++; j--;
            }
        }
        return ans;
    }
};
