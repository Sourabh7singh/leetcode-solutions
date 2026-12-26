class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        if(s.size()!=indices.size()) return "";

        string res = s.substr();
        for(int i=0;i<indices.size();i++){
            res[indices[i]] = s[i];
        }
        
        return res;
    }
};