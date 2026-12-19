class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        string r = "";
        for(int i = 0; i < words.size() ; i++){
            r += words[i];
            if(n == r.size()){
                if(s == r){
                    return true;
                }
            }

        }
        return false;
        
    }
};