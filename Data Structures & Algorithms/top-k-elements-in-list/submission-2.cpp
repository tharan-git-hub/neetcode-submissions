class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        vector<int> topK;
        for(int i : nums) mp[i]++;

        // priority_queue<pair<int,int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;

        // for(auto& [key, val] : mp){
        //     minHeap.push({val, key});
        //     if(minHeap.size() > k) minHeap.pop();
        // }

        // for(int i=0; i<k; i++){
        //     topK.push_back(minHeap.top().second);
        //     minHeap.pop();
        // }

        vector<vector<int>> bucket(nums.size()+1);

        for(auto& [key, val] : mp){
            bucket[val].push_back(key);
        }

        for(int i=bucket.size()-1; i>0; i--){
            for(int j : bucket[i]){
                topK.push_back(j);
                if(topK.size() == k) return topK;
            }
        }

        return topK;
    }
};
