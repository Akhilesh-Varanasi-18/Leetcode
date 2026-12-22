class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(int i = 0; i < s.size(); i++)mp[s[i]]++;
        if(mp.size() <= k)return 0;
        multimap<int,char>freq;
        for(auto i : mp){
            freq.insert({i.second,i.first});
        }
        int diff = mp.size() - k;
        int c = 0;
        int op = 0;
        for(auto i : freq){
            c++;
            op += i.first;
            if(c == diff)break;
        }
        return op;
    }
};