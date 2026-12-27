class Solution {
public:
    void findAllVec(int n,int idx,vector<int>& nums,vector<int> test,vector<vector<int>>& ans){
        if(idx>=n){
            ans.push_back(test);
            return;
        }

        test.push_back(nums[idx]);
        findAllVec(n,idx+1,nums,test,ans);

        test.pop_back();
        findAllVec(n,idx+1,nums,test,ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> arr;

        findAllVec(nums.size(),0,nums,arr,ans);
        return ans;
    }
};