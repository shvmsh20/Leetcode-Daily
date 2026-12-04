int firstMatchingIndex(string s) {
        int l = 0, h = s.size()-1;
        while(l<=h){
            if(s[l]==s[h]){
                return l;
            }
            l++;
            h--;
        }
        return -1;
    }