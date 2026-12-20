class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
       string_view rest= s;
       int count=0;
      for(int i=0; i<words.size(); i++){
        if (rest.starts_with(words[i]))
         count++; 
      }
      return count;
    }
};