class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.length(), n = t.length();
        if(m < n || s.empty() || t.empty()) return "";     

        int sIdx = -1, minlen = INT_MAX;
        int count = 0;
        vector<int> freq(256, 0);
        for(int j=0; j<n; j++){
            freq[t[j]]++;
        }

        int l = 0, r = 0;
        while(r < m){
            if(freq[s[r]] > 0){
                count++;                
            }
            freq[s[r]]--;
            while(count == n){
                if(r-l+1 < minlen){
                    minlen = r-l+1;
                    sIdx = l;
                }
                freq[s[l]]++;
                if(freq[s[l]] > 0) count--;
                l++;
            }
            r++;            
        }
        return (sIdx == -1) ? "" : s.substr(sIdx, minlen);
    }
    
};