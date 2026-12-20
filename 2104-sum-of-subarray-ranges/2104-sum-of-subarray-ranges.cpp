class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;

        for(int i=0;i<nums.size();i++){

            int large=nums[i],small=nums[i];

            for(int j=i;j<nums.size();j++){
                if(nums[j]>large){
                    large=nums[j];
                }
                if(nums[j]<small){
                    small=nums[j];
                }
                sum+=large-small;
            }
        }
        return sum;
    }
};