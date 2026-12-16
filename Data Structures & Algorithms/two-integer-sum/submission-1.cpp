class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> m;
        int d;
        for(int i=0; i<nums.size(); i++){
            d= target-nums[i];
            if(m.find(d) != m.end()){
                return {min(m[d],i),max(m[d],i)};
            } 
            m[nums[i]] = i;
        }
        return {0,0};
    }
};
