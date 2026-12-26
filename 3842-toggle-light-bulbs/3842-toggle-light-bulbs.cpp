class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> arr(101,0),ans;

        for(int i=0;i<bulbs.size();i++){
            if(arr[bulbs[i]]==0){
                arr[bulbs[i]]++;
            }else{
                arr[bulbs[i]]--;
            }
        }

        for(int i=0;i<101;i++){
            if(arr[i]==1){
                ans.push_back(i);
            }
        }

        return ans;
    }
};