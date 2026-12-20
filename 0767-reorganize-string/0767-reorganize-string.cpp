class Solution {
public:
    string reorganizeString(string s) {

       int n = s.length(); 
       unordered_map<char,int>mp;

       for(char ch:s)
       {
        mp[ch]++;
        if(mp[ch] > ((n+1)/2))return "";
        }

       priority_queue<pair<int,char>>maxHeap;

       for(auto it:mp)maxHeap.push({it.second,it.first});

       string ans;
       
       while(maxHeap.size()>=2){
        int freq1 = maxHeap.top().first;
        int ch1 = maxHeap.top().second;
        maxHeap.pop();

        int freq2 = maxHeap.top().first;
        int ch2=maxHeap.top().second;

        maxHeap.pop();

        ans.push_back(ch1);
        ans.push_back(ch2);

        freq1--;
        freq2--;

        if(freq1>0){
            maxHeap.push({freq1,ch1});
        }
        if(freq2>0){
            maxHeap.push({freq2,ch2});
        }
       }

       if(!maxHeap.empty())ans.push_back(maxHeap.top().second);
       return ans;
    }
};