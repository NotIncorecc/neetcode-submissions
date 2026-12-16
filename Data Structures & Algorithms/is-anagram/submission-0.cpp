class Solution {
public:
    bool isAnagram(string s, string t) {
        map<int,int> m;
        for(auto c : s){
            if(m[c]) m[c]+=1;
            else m[c]=1;
        }

        for(auto v : t){
            if(m.find(v) != m.end()){
                m[v]-=1;
            } else {
                return false;
            }
        }

        for(auto& it : m){
            if(it.second!=0) return false;
        }
        return true;
    }
};
