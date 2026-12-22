class Solution {
public:
    int minDeletion(string s, int k) {
        priority_queue<int, vector<int>, greater<int>>minHeap;
        unordered_map<char, int>map;
        for(char ch : s)map[ch]++ ;
        for(pair i : map)minHeap.push(i.second);
        int ct = 0;
        while(minHeap.size() > k){
            ct += minHeap.top() ;
            minHeap.pop();
        }    
        return ct ;
    }
};