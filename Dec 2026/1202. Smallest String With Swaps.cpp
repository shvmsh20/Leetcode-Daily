int find_parent(int a, vector<int> &parent){
        if(parent[a]==a){
            return a;
        }
        return parent[a] = find_parent(parent[a], parent);
    }
    void union_gp(int a, int b, vector<int> &parent, vector<int> &size){

        a = find_parent(a, parent);
        b = find_parent(b, parent);
        if(a!=b){
            if(size[a]<size[b]){
                swap(a, b);
            }
            parent[b] = a;
            size[a]+= size[b];
        }
        }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        vector<int> parent(n);
        vector<int> size(n);
        for(int i=0; i<n; i++){
            parent[i] = i;
            size[i] = 1;
        }
        for(auto pair: pairs){
            int a = pair[0];
            int b = pair[1];
            union_gp(a, b, parent, size);
        }
        for(int i=0; i<n; i++){
            parent[i] = find_parent(i, parent);
        }
        
        vector<vector<char>> v(n);
        vector<vector<int>> index(n);
        for(int i=0; i<n; i++){
            int parent_i = parent[i];
            v[parent_i].push_back(s[i]);
            index[parent_i].push_back(i);
        }
        for(int i=0; i<n; i++){
            sort(v[i].begin(), v[i].end());
            sort(index[i].begin(), index[i].end());
            for(int j=0; j<index[i].size(); j++){
                s[index[i][j]] = v[i][j];
            }
        } 
        return s;
        
    }