class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        
        while(t != 0){
            if(x<70){
                if(t>=fastRate){
                    t-= fastRate;
                    x++;
                    if(x>100)return 100;
                }
                else return x;
            }
            else {
                if(t>=slowRate){
                    t-= slowRate;
                    x++;
                     if(x>100)return 100;
                }
                else return x;  
            }
        }
      if(x>100)return 100;
      return x;
    }
};