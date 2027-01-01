class Solution {
public:
    int characterReplacement(string s, int k) {
        int low=0;
        int high=0;
        int n = s.size();
        map <char,int> mpp;
        int max_count= 0;
        while(high<n){
            mpp[s[high]]++;
            int max_f = 0;
            for(auto it:mpp) max_f = max(max_f,it.second); 
            int win_len = high-low+1;
            int diff = win_len - max_f;
            while(diff>k){
                mpp[s[low]]--;
                if(mpp[s[low]]==0) mpp.erase(s[low]);
                low++;
                win_len = high-low+1;
                for(auto it:mpp) max_f = max(max_f,it.second);
                diff = win_len - max_f;
            }
            int count = high-low+1;
            max_count = max(count,max_count);
            high++;
        }
        return max_count;
        
    }
};
