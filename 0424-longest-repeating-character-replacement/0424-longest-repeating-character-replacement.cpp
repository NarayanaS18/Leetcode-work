class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        vector<int> hash(26, 0);
        int maxfreq = 0, maxlen = 0;
        int i = 0, j = 0;
        
        while(j < n){
            char ch = s[j];

            hash[ch-'A']++;
            maxfreq = max(maxfreq, hash[ch-'A']);

            if((j-i+1)-maxfreq > k){
                hash[s[i]-'A']--;
                i++;
            }
            maxlen = max(maxlen, j-i+1);
            j++;
        }
        return maxlen;
    }
};