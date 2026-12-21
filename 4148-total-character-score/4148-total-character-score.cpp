class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        
        unordered_map<char,int>mp;
        for(char ch:word)mp[ch]++;
        
        int ans=0;

        for(int i=0; i<chars.size();i++){
            char ch=chars[i];
            int lim = limits[i];

            if(mp.find(ch) != mp.end()){
                ans += min(lim,mp[ch]);
            }
        }

        return ans;
    }
};