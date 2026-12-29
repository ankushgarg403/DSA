class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int,int> mp;
        
        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i]%2 == 0)
                mp[nums[i]]++;
        }
        
        int maxi = INT_MIN;
        int ans = -1;
        for(auto i : mp){
            if(i.second > maxi || (i.second == maxi && i.first < ans)){
                maxi = i.second;
                ans = i.first;
            }
        }
        
        return ans;
    }
};