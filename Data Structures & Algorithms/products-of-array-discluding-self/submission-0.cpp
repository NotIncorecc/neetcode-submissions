class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod = 1;
        int onezero = 0;
        for(auto e: nums){
            if(e==0 && onezero==0) {onezero=1; continue;}
            else if(e==0 && onezero==1) {onezero=2; prod=0; break;}
            else prod = prod*e;
        }
        vector<int> ans;
        for(auto e: nums){
            if(onezero==0) {ans.push_back(prod/e);}
            else if (onezero==1) {ans.push_back(   (  (e==0)?prod:0  )  );}
            else {ans.push_back(0);}
        }
        return ans;
    }
};
