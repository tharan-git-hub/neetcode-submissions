class Solution {
public:
    bool isAnagram(string s, string t) {
        // sort(s.begin(), s.end());
        // sort(t.begin(), t.end());

        // return s == t;

        unordered_map<char, int> mp;
        int n = s.size(), m = t.size();

        if(n != m) return false;

        for(char ch : s) mp[ch]++;
        for(char ch : t) mp[ch]--;

        for(auto& [key, val] : mp){
            if(val != 0) return false;
        }

        return true;

    }
};
