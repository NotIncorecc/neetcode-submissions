class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string, vector<string>> m;
        for(string s : strs){
            string org = s;
            sort(s.begin(),s.end());
            if(m.find(s) != m.end()){
                m[s].emplace_back(org);
            } else {
                m[s] = {org};
            }
        }

        vector<vector<string>> ans;

        for(auto v: m){
            ans.push_back(v.second);
        }
        return ans;
    }
};
