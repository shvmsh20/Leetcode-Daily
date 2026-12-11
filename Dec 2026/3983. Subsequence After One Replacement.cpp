bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if(n>m) return false;
        vector<int> prefix(n, m), suffix(n, -1);
        int i=0, j=0;
        while(i<n && j<m){
            if(s[i]==t[j]){
                prefix[i] = j;
                i++;
                j++;
            }else{
                j++;
            }
        }
        i=n-1, j=m-1;
        while(i>=0 && j>=0){
            if(s[i]==t[j]){
                suffix[i] = j;
                i--;
                j--;
            }else{
                j--;
            }
        }
        for(int i=0; i<n; i++){
            int prefixIndex = i-1>=0?prefix[i-1]: -1;
            int suffixIndex = i+1<n?suffix[i+1]:m;
            if(prefixIndex+1<suffixIndex){
                return true;
            }
        }
        return false;
    }