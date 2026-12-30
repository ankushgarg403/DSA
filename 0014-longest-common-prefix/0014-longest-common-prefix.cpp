class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()) return "";

        int mini = strs[0].length();

        for(int i = 1 ; i < strs.size() ; i++){
            mini = min(mini , (int)strs[i].length());
        }

        string ans = "";
        for(int i = 0 ; i < mini ; i++){
            bool flag = true;
            // int j = 1;
            for(int j = 1 ; j < strs.size() ; j++){
                if(strs[0][i] != strs[j][i]){
                    flag = false;
                    break;
                }
            }
            if(!flag) break;
            ans += strs[0][i];

        }
        return ans;
    }
};