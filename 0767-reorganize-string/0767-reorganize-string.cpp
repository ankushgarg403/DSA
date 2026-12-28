class Solution {
public:
    string reorganizeString(string s) {
        int n = s.length();
        
        int arr[26] = {0};
        for(int i = 0 ; i < n ; i++){
            arr[s[i]-'a']++;
        }
        
        int maxfreq = -1;
        // for(int i = 0 ; i < 26 ; i++){
        //     maxfreq = max(maxfreq , arr[i]);
        // }
        
        // if(maxfreq > (n+1)/2){
        //     return "";
        // }
        
        priority_queue<pair<int,char>> pq;
        for(int i = 0 ; i < 26 ; i++){
            maxfreq = max(maxfreq , arr[i]);
            if(arr[i] > 0){
                pq.push({arr[i] , i + 'a'});
            }
        }
        
        if(maxfreq > (n+1)/2){
            return "";
        }

        string ans = "";
        while(pq.size() > 1){
            pair<int,char> temp1 = pq.top();
            pq.pop();
            pair<int,char> temp2 = pq.top();
            pq.pop();

            ans = ans + temp1.second;
            temp1.first--;

            ans = ans + temp2.second;
            temp2.first--;

            if(temp1.first > 0){
                pq.push({temp1.first , temp1.second});
            }
            if(temp2.first > 0){
                pq.push({temp2.first , temp2.second});
            }

        }

        if(!pq.empty()){
            char temp = pq.top().second;
            ans += temp;
        }

        return ans;

    }
};