class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
      string_view rest= s;
      for(int i=0; i<words.size(); i++){
        if (!rest.starts_with(words[i]))
        return false;
        
        rest.remove_prefix(words[i].size());
        if(rest.empty())
        return true;

      }
          return false;
    }
};