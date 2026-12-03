class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        vector<int> topK;
        for(int i : nums) mp[i]++;

        priority_queue<pair<int,int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;

        for(auto& [key, val] : mp){
            minHeap.push({val, key});
            if(minHeap.size() > k) minHeap.pop();
        }

        for(int i=0; i<k; i++){
            topK.push_back(minHeap.top().second);
            minHeap.pop();
        }

        return topK;
    }
};
