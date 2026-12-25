class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size()==0) return 0;
        if (nums.size()==1) return 1;
        map<int, int> mabs;
        for(int it : nums){
            if(mabs[it]){
                mabs[it] +=1;
            } else{
                mabs[it] = 1;
            }
        }

        int maxCon = 1;
        int currentMax = 1;
        int prev;
        for(auto& [key,value] : mabs) {
            cout<<key<<":"<<value<<",";

            if(!prev && prev!=0) prev = key;
            if(key==prev+1){
                currentMax += 1;
            } else {
                currentMax = 1;
            }
            maxCon = max(currentMax, maxCon);
            prev=key;
        }

        return maxCon;
    }
};
