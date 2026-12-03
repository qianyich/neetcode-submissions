class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // top k uses prioriy queues
        priority_queue<pair<int,int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        unordered_map<int, int> mp;

        for (int i : nums) {
            mp[i]++;
        }

        for (auto& entry : mp) {
            
            pq.push({entry.second, entry.first});

            if (pq.size() > k) {
                pq.pop();
            }
        }

        vector<int> res;
        for (int i = 0; i < k; i++) {
            res.push_back(pq.top().second);
            pq.pop();
        }
        return res;
    }
};
