class Solution {
public:
    string resultingString(string s) {

     

    unordered_map<char, char>neighborMap;

    // Loop through all 26 lowercase letters
    for (int i = 0; i < 26; ++i) {
        char current = 'a' + i;
        
        // Calculate next character (wraps 'z' -> 'a')
        char next = 'a' + (i + 1) % 26;

        neighborMap[current] = next;
    }
     
    stack<char>st;
    for(char ch:s){
       char curr = ch;
       char match = neighborMap[curr];

       if(st.empty())st.push(curr);
       else if(neighborMap[st.top()]==curr || neighborMap[curr]==st.top())st.pop();
       else st.push(ch);
    }

    if(st.empty())return "";

    string ans;

    while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
    }

       reverse(ans.begin(),ans.end());
        return ans;
    }
};