class Solution {
public:
    int compress(vector<char>& chars) {
        if(chars.size()==1)return 1;
       int ans= 0;

       int left = 0;
       int iterator = 0;
       int right = 0;

       while(right<chars.size()){
        if( chars[right] != chars[left]){
           
           int length  = right - left;
           chars[iterator]=chars[left];
           iterator++;
           left = right;
           if(length>1){
         
            vector<int>temp;
            // cout<<length;
           while(length != 0){
            temp.push_back(length % 10);
            length /= 10;
            } 
            
             for(int i=temp.size()-1; i>=0;i--){
                chars[iterator] = temp[i]+'0';
                iterator++;
              }
           }
        
        }
        right++;
     }

       
          int length  = right - left;
           chars[iterator]=chars[left];
           iterator++;
           left = right;
           if(length>1){
         
            vector<int>temp;
            // cout<<length;
           while(length != 0){
            temp.push_back(length % 10);
            length /= 10;
            } 
            
             for(int i=temp.size()-1; i>=0;i--){
                chars[iterator] = temp[i]+'0';
                iterator++;
              }
           }
    return iterator;
        
    }
};