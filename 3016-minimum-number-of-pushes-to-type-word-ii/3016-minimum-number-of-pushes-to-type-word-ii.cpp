class Solution {
public:
    int minimumPushes(string word) {
        int n = word.length();
        int ans = 0;
        vector<int> freq(26, 0);
        for (int i = 0; i < n; i++) {
            freq[word[i] - 'a']++;
        }
        sort(freq.begin(), freq.end(), greater<int>());
        for (int i = 0; i < 26; i++) {
            ans += (i / 8 + 1) * freq[i];
        }
        return ans;
    }
};