class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        map<int,int> freq;
        for(int i=0;i<b.size();i++){
            freq[b[i]]++;
        }
        vector<int> ans;
        for(auto it: freq){
            if(it.second%2!=0) ans.push_back(it.first);
        }
        return ans;
    }
};