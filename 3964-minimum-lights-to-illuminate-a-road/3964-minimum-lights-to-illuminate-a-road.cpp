class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        
        if(n == 1)
         return lights[0] == 0 ? 1 : 0;
        // differnce array technique

        vector<int>differenceArray(lights.size());

        for(int i=0; i<lights.size();i++){
            int v = lights[i];
            if(v != 0){
                int L = max(0, i - v);
                int R = min(n-1,i+v);
                differenceArray[L] += 1;
                if(R+1<n){
                   differenceArray[R+1] -= 1;
                }
            }
        }
        int cummiSum = 0;
        for(int i= 0 ; i<lights.size();i++){
          cummiSum += differenceArray[i];
          differenceArray[i]=cummiSum;
        }

        // [0,0,1,1,1,1,0];

        // greedly we have to place bulbs

        int count=0;

        // case 1 : 0111 hence count++
        //case 3 : 110 hence ++
        // if L,R exist then increment both in differnce array hence count++;

        if(differenceArray[0]==0 && differenceArray[1] != 0){
            count++;
            differenceArray[0]=1;
        }
        
        if(differenceArray[n-1]==0 && differenceArray[n-2] != 0){
            count++;
            differenceArray[n-1]=1;
        }
        for(int i=0; i<n;i++){

            if(differenceArray[i]==0){

                // both exist and both equal to zero 
                if(i+1<n && i-1>=0 && differenceArray[i-1]==0 && differenceArray[i+1]==0){
                    differenceArray[i]++;
                    differenceArray[i-1]++;
                    differenceArray[i+1]++;
                    count++;
                }
              else if(i+1<n && i-1>=0 && differenceArray[i-1]!=0 && differenceArray[i+1]!=0){
                    differenceArray[i]++;
                    differenceArray[i-1]++;
                    differenceArray[i+1]++;
                    count++;
                }
                else if(i+1<n && differenceArray[i+1]==0)continue;

                else if(i-1>=0){
                    differenceArray[i]++;
                    differenceArray[i-1]++;
                    count++;
                }
                
            }
        }

        return count;
    }
};