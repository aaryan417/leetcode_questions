class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        // 1. Har character ki frequency count karein
        for (int i = 0; i < s.size(); i++) {
            freq[s[i]]++;
        }

        // 2. Map ko vector mein copy karein
        vector<pair<char, int>> vec(freq.begin(), freq.end());

        // 3. Descending order mein sort karein (zyada frequency pehle, kam frequency end mein)
        sort(vec.begin(), vec.end(), [](const pair<char, int>& a, const pair<char, int>& b) {
            return a.second > b.second; 
        });

        int result = 0; // Result variable initialize kiya

        // 4. Jab tak unique characters k se zyada hain, sabse kam frequency wale ko hatayein
        while (vec.size() > k) {
            result += vec.back().second; // Last element ki frequency add karein
            vec.pop_back();              // Last element ko remove karein
        }

        return result;
    }
};
