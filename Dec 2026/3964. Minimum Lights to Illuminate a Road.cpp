int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> temp(n);
        for(int i=0; i<n; i++){
            int v = lights[i];
            if(v>0){
                int start = max(0, i-v);
                if(i+v+1<n){
                    temp[i+v+1]--;
                }
                temp[start]++;
            }
            
        }
        for(int i=1; i<n; i++){
            temp[i]+= temp[i-1];
        }
        int res = 0;
        for(int i=0; i<n; i++){
            if(temp[i]==0){
                res++;
                if(i+2<n && temp[i+2]==0 && temp[i+1]==0){
                    i = i+2;
                }else if(i+1<n && temp[i+1]==0){
                    i++;
                }
            }
        }
        return res;
    }