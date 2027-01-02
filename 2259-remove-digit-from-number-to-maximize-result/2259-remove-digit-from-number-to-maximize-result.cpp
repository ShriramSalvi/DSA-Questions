class Solution {
public:
    string removeDigit(string number, char digit) {
     
     unordered_map<string,int>mp;

     vector<int>idx;

     for(int i= 0; i<number.size();i++){
        if(number[i]==digit)idx.push_back(i);
     }

     while(!idx.empty()){
        int idxToSkip = idx[idx.size()-1];
        idx.pop_back();
        string temp="";
        for(int i=0 ; i<number.size();i++){
            if(i==idxToSkip)continue;
            temp.push_back(number[i]);
        }
        mp[temp]++;
     }


     for(int i= 0; i<number.size()-2; i++){
        if(mp.size()==1)break;
        int currPositionMax = INT_MIN;
        for(auto it:mp){
            currPositionMax = max(currPositionMax,it.first[i]-'0');
        }
  for (auto it = mp.begin(); it != mp.end(); ) {
    if (it->first[i] - '0' != currPositionMax) {
        it = mp.erase(it); // Advances iterator safely
    } else {
        ++it;
    }
}
     }
    for(auto it:mp)return it.first;
    return "";
    }
};