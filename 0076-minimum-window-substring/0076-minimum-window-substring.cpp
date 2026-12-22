class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length(), m = t.length();
        if(m > n || s.empty() || t.empty()) return "";
        int sIdx = -1, cnt = 0, minlen = 1e9;
        int l = 0, r = 0;
        vector<int> hash(256, 0);

        for(int i=0; i<m; i++){
            hash[t[i]]++;
        }

        while(r < n){
            if(hash[s[r]] > 0) cnt++;
            hash[s[r]]--;

            while(cnt == m){
                if(r-l+1 < minlen){
                    minlen = r-l+1;
                    sIdx = l;
                }

                hash[s[l]]++;
                if(hash[s[l]] > 0) cnt--;

                l++;
            }
            r++;
        }
        return (sIdx == -1) ? "" : s.substr(sIdx, minlen);
    }
};