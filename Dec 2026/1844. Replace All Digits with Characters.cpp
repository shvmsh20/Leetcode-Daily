string replaceDigits(string s) {
        int n = s.size();
        for(int i=1; i<n; i+=2){
            char x = s[i-1];
            int shift = s[i]-'0';
            char y = x+shift;
            s[i] = y;
        }
        return s;
    }