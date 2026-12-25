class Solution {
public:
    int flipLights(int n, int presses) {
        if(presses==0)return 1; /// only the all bulbs on condition possible

        if(n<=3 && presses==1)return n+1;
        else if(n>3 && presses==1)return 4;

 
      

        // presse=2;

        if(presses==2){
            if(n==1)return 2;
            else if(n==2)return 4;
            else return 7;
        }

        if(presses==3){
            if(n==1)return 2;
            else if(n==2)return 4;
            else return 8;
        }

         if(n==1)return 2;
            else if(n==2)return 4;
        
         return 8;



    }
};