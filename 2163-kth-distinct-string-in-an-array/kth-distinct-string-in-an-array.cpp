class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        unordered_map<string,int> mpp;
        vector<string> unique;
        int n = arr.size();


        for(int i=0;i<n;i++) {
            mpp[arr[i]]++;
        }

        for(auto i:arr) {
            if(mpp[i]==1) {
                k--;
                if(k==0) return i;
            }
        }

        return "";
    }
};