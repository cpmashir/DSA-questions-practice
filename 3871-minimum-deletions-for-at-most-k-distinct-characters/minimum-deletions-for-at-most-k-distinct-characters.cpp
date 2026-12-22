class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> counts(26, 0);
        for (char c : s) {
            counts[c - 'a']++;
        }
        
        vector<int> freq;
        for (int count : counts) {
            if (count > 0) {
                freq.push_back(count);
            }
        }
        
        if (freq.size() <= k) {
            return 0;
        }
        
        sort(freq.begin(), freq.end());
        
        int deletions = 0;
        int toRemove = freq.size() - k;
        for (int i = 0; i < toRemove; ++i) {
            deletions += freq[i];
        }
        
        return deletions;
    }
};