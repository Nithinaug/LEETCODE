class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>mp;
        int length=nums.size()/2;
        for(int i: nums){
            mp[i]++;
            if(mp[i]>length){
                return i;
            }
        }
        return -1;
    }
};