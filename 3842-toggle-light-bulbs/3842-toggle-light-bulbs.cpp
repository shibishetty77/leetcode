class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int ,int> mp;
        vector<int>ans;
        for(int x:bulbs) {
            mp[x]=mp[x]^1;
        }
        for(auto i:mp){
            if(i.second==1) ans.push_back(i.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};