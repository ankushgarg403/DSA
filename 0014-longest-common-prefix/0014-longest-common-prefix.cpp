class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()) return "";

        int mini = strs[0].length();

        for(int i = 0 ; i < strs.size() ; i++){
            mini = min(mini , (int)strs[i].length());
        }

        string ans = "";
        for(int i = 0 ; i < mini ; i++){
            bool flag = true;
            int j = 0;
            for( ; j < strs.size() - 1 ; j++){
                if(strs[j][i] != strs[j+1][i]){
                    flag = false;
                    break;
                }
            }
            if(!flag) break;
            ans += strs[j][i];

        }
        return ans;
    }
};