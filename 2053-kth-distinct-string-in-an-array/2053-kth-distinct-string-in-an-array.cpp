class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> m;

        // Step 1: Frequency count
        for (int i = 0; i < arr.size(); i++) {
            m[arr[i]]++;
        }

        // Step 2: Find kth distinct string
        for (int i = 0; i < arr.size(); i++) {
            if (m[arr[i]] == 1) {
                k--;

                if (k == 0) {
                    return arr[i];
                }
            }
        }

        return "";
    }
};