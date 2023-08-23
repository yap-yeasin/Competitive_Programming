class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        int n =  strs.size();
        map<string ,vector<string>>mp;

        for(auto i:strs){
            string s=i;
            sort(s.begin(),s.end());
            mp[s].push_back(i); // Key -> aet , value -> "eat","tea","ate"
        }
        for(auto i:mp){
            ans.push_back(i.second); //  value -> "eat","tea","ate" insert into ans vector
        }
        return ans;
    }
};
