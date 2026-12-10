 vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int, int> mp;
        for(int i=0; i<n; i++){
            mp[nums[i]] = i;
        }
        for(auto x: operations){
            int a = x[0], b = x[1];
            int index = mp[a];
            nums[index] = b;
            mp.erase(a);
            mp[b] = index;
        }
        return nums;
    }