class Solution {
public: 
    
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        string temp="";
        temp.push_back('H');
        for(char ch:hamsters)temp.push_back(ch);
        temp.push_back('H');

        if(temp.find("HHH") != string::npos)return -1;
        
        int ans=0;
        for(int i=0; i<hamsters.length();i++){
          
            if(hamsters[i]=='H'){
                // cheking having left bucket
                if(i-1>=0 && hamsters[i-1]=='#'){
                    continue;
                }
                else if(i+1<n && hamsters[i+1]=='.'){
                    hamsters[i+1]='#';
                    ans++;
                }
                else if(i+1>=n && hamsters[i-1]!='#'){
                    hamsters[i-1]='#';
                    ans++;
                }
                else if(i+1<n && hamsters[i+1]=='H'){
                    hamsters[i-1]='#';
                    ans++;
                }
  
            }
            else continue;
        }

        return ans;
    }
};