 string addBinary(string a, string b) {
        string res;
        reverse(a.begin(), a.end());
        reverse(b.begin(), b.end());
        int i=0, j=0, n=a.size(), m=b.size(), carry = 0;
        while(i<n || j<m || carry){
            int num1 = i<n ? a[i]-'0' : 0;
            int num2 = j<m ? b[j]-'0' : 0;
            int totalNum = num1+num2+carry;
            carry = totalNum/2;
            totalNum = totalNum%2;
            res+= to_string(totalNum); 
            i++;
            j++;
        }
        reverse(res.begin(), res.end());
        return res;
    }