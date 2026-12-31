class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int low=0;
        int high=0;
        int n = s.size();
        int count =0;
        int max_count = 0;
        map <char,int> mpp;
        while(high<n){
            mpp[s[high]]++;
            while(mpp[s[high]]>1){
                mpp[s[low]]--;
                if(mpp[s[low]]==0) mpp.erase(s[low]);
                low++;
            }
            count = high-low+1;
            max_count = max(count,max_count);
            high++;
        }
        return max_count;
    }
};
