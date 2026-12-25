class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>freq; //element and its freq

        for(int num:nums){
            freq[num]++;
        }

        //create a min heap
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>minHeap;

        //insert elements and maintain the heap size;

        for(auto it :freq){
            minHeap.push({it.second,it.first});

            if(minHeap.size()> k){
                minHeap.pop();
            }
        }

        vector<int>ans;

        while(!minHeap.empty()){
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }

        return ans;


    }
};