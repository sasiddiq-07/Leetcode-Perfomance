class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count = 0;
        int currsum = 0;
        unordered_map <int,int> prefixsum;

        for(int i=0;i<nums.size();i++){
            currsum+=nums[i];
            if(currsum == k) count++;
            if(prefixsum.find(currsum-k) != prefixsum.end()){
                count += prefixsum[currsum-k];
            }
            prefixsum[currsum]++;
        }
        return count;
    }
};