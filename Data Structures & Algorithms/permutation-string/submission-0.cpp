class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int low= 0;
        int high = s1.size()-1;
        int n= s2.size();
        map <char,int> mpp1;
        map <char,int> mpp2;
        for(int i=0;i<s1.size();i++) mpp1[s1[i]]++;
        for(int i=low;i<=high;i++) mpp2[s2[i]]++;
        while(high<n){
            if(mpp1==mpp2) return true;
            mpp2[s2[low]]--;
            if(mpp2[s2[low]]==0) mpp2.erase(s2[low]);
            low++;
            high++;
            if(high==n)break;
            mpp2[s2[high]]++;
        }
        return false; 
    }
};
