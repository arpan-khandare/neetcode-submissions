class Solution {
public:
    void getLatestIndex(int &j, int &k, vector<int> &nums){
        while(j+1<k && nums[j+1]==nums[j]) {
            j++;
        }
        while(j<k-1 && nums[k-1]==nums[k]){
            k--;
        }
        return;
    }
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n=nums.size();

        vector<vector<int>> ans={};
        for(int i=0; i<n-2; i++){
            if(i!=0 && nums[i-1]==nums[i]) continue;
            if(nums[i]>0) break;

            int j=i+1, k=n-1;
            while(j<k){
                int sum=nums[j] + nums[k];
                int check = -1 * nums[i];
                if(sum > check) k--;
                else if (sum < check ) j++;
                else{
                    ans.push_back({nums[i], nums[j], nums[k]});
                    getLatestIndex(j, k, nums);
                    j++;
                    k--;
                }
            }
        }
        return ans;
    }
};
