class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> s1Hash;
        if(s1.size()>s2.size()) return false;
        for(auto it: s1){
            if(s1Hash[it]) s1Hash[it] += 1;
            else s1Hash[it] = 1;
        }
        //s1 hash
        //for (const auto& [key, value] : s1Hash) {cout << key << ": " << value << ",";}
        //cout<<endl;

        unordered_map<char, int> movingHash;
        for(int i=0; i<s1.size(); i++){ //hash init
            if(movingHash[s2[i]]) movingHash[s2[i]] += 1;
            else movingHash[s2[i]] = 1;
        }
        if(movingHash == s1Hash) return true;
        //movingHash init
        //for (const auto& [key, value] : movingHash) {cout << key << ": " << value << ",";}
        //cout<<endl;


        for(int i=1; i<=s2.size()-s1.size(); i++){
            movingHash[s2[i-1]] -= 1;
            if (movingHash[s2[i-1]] == 0) {
                movingHash.erase(s2[i-1]);
            }
            if(movingHash[s2[i+s1.size()-1]]){
                movingHash[s2[i+s1.size()-1]] +=1;
            } else {
                movingHash[s2[i+s1.size()-1]] = 1;
            }

            //movingHash init
            //for (const auto& [key, value] : movingHash) {cout << key << ": " << value << ",";}
            //cout<<endl;

            if(movingHash == s1Hash) return true;
        }

        return false;
    }
};
