class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int>map;
        for(auto i : arr)map[i]++ ;
        for(int i  = 0; i < n; i++){
            if(map[arr[i]] == 1)k-- ;
            if(k == 0)return arr[i];
        }
        return "";
    }
};