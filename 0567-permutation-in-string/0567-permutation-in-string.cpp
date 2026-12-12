class Solution {
public:

    bool isSame(vector<int>& a, vector<int>& b){
        for(int i=0; i<26; i++){
            if(a[i] != b[i]) return false;
        }
        return true;
    }

    bool checkInclusion(string s1, string s2) {
        int m = s1.length(), n = s2.length();
        vector<int> hash(26, 0);

        for(char ch : s1){
            hash[ch-'a']++;
        }
        int windSize = m;

        for(int i=0; i<n; i++){
            int windIdx = 0, idx = i;
            vector<int> windfreq(26, 0);

            while(windIdx < windSize && idx < n){
                windfreq[s2[idx]-'a']++;
                idx++;
                windIdx++;
            }
            if(isSame(hash, windfreq)){
                return true;
            }
        }        
        return false;
    }
};