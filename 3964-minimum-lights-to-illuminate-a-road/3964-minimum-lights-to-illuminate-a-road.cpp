class Solution {
public:
    int minLights(vector<int>& lights) {

        int len=lights.size();
        
       

        
        vector<int> lit(len,-1);

        for (int j=0;j<len;++j){
            if (lights[j]>0){
                int st=max(0,j-lights[j]);
                int end=min(len-1,j+lights[j]);

                if (end>lit[st]){
                    lit[st]=end;
                }
            }
        }
        int current=-1;
        
        int new_bulb=0;
         int i=0;
        while (i<len){
            if(lit[i]>current){
                current=lit[i];
            }

            if (current>=i){
                i++;
            }else{
                new_bulb++;
                current=i+2;
                i++;
            }
        }
        return new_bulb;
    }
};