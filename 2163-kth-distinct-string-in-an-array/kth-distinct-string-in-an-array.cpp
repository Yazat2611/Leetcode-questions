class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        int n = arr.size();

        vector<string> unique;
        unordered_map<string,int> fnd;

        for(int i=0;i<n;i++) {
            bool un = false;
            for(int j=i+1;j<n;j++) {
                if(arr[i]==arr[j]) {
                    fnd[arr[i]]++;
                    un = true;
                    break;
                }
            }

            if(!un && !fnd[arr[i]]) unique.push_back(arr[i]);

            un = false;
        }

        return unique.size() >=k ? unique[k-1] : "";
    }
};