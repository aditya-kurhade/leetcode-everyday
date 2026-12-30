class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> m;

        for(int i = 0 ; i<n; i++){
            m[arr[i]] += 1;
        }

        for(int i = 0; i < arr.size(); i++){
            if(m[arr[i]] == 1){
                k--;

                if(k == 0){
                    return arr[i];
                }
            }
        }
        return "";
    }   
    
};