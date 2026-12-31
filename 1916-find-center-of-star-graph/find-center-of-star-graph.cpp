class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mpp;

        for(auto i:edges) {
            mpp[i[0]]++;
            mpp[i[1]]++;
        }

        int maxi = INT_MIN;
        int center = -1;

        for(auto i:mpp) {
            if(maxi<i.second) {
                center = i.first;
                maxi = i.second;
            }
        }

        return center;
    }
};