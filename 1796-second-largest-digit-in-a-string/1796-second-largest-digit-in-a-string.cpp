class Solution {
public:
    int secondHighest(string s) {
       int largest=INT_MIN;
       int secondLargest=INT_MIN;

       for(char ch:s){
        if(ch-'a'>=0 && ch-'a'<26)continue;
        if(largest==INT_MIN && secondLargest == INT_MIN){
            largest = ch-'0';
        }
        else{
            if(ch-'0'>largest){
                secondLargest = largest;
                largest = ch-'0';
            }
            else if(ch-'0'>secondLargest && ch-'0' != largest){
                secondLargest = ch-'0';
            }
        }
       } 
       if(largest == secondLargest)return -1;
       return secondLargest == INT_MIN ? -1 : secondLargest;
    }
};