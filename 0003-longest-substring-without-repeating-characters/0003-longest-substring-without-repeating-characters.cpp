class Solution {
public:
    int lengthOfLongestSubstring(string s) {

     int left =0;
     int right = 0;
     
     int ans =0;
     unordered_map<char,int>mp;

     while(right<s.length()){
      mp[s[right]]++;

      // checking window invalid or not
      if(mp[s[right]] > 1){
        ans = max(ans,right-left);
        while(s[left] != s[right]){
            mp[s[left]]--;
            if(mp[s[left]]==0)mp.erase(s[left]);
            left++;
        }
        mp[s[left]]--;
        left++;
      }

        right++;
      }

     ans = max(ans,right-left);
     return ans;   
    }
};