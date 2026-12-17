class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> freq;
        int n = nums.size();
        for(int i=0; i<n; i++){
            if(freq.find(nums[i])!=freq.end()){
                freq[nums[i]]+=1;
            } else {
                freq[nums[i]]=1;
            }
        }

        unordered_map<int, vector<int>> m;
        for(int i=1; i<=n; i++){
            m[i]={};
        }

        for(auto v: freq){
            m[v.second].push_back(v.first);
        }

        vector<int> ans;
        for(int h=n; h>=1; h--){
            if(!(  m[h].empty()  )  ){
                ans.insert(ans.end(), m[h].begin(), m[h].end());
            }
            if(ans.size()>=k) break;
        }

        return ans;
    }
};
