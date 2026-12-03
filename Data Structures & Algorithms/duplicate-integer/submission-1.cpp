class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // int val = 0;

        // for(int i=0; i<nums.size(); i++){
        //     val = val^nums[i];
        // }
        // cout<<endl;
        // for(int i=1; i<nums.size()+1; i++)        {
        //     val = val^i;
        // }
        // return (val != 0) ? true : false;

        unordered_map<int,int>mp;

        for(int i : nums) mp[i]++;

        for(auto& [key, val] : mp){
            if(val > 1) return true;
        }

        return false;
    }
};