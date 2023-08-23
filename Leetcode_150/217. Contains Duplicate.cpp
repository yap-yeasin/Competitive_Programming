class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        map<int ,int> mp;
        int n = nums.size();
        for (int i = 0; i < n; i++){
            mp[nums[i]]++; 
        }
        if(mp.size()==n){
            return false;
        }
        else{
            return true;
            
        }   
    }
};
