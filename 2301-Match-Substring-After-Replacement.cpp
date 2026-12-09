class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m=s.length();
        int n=sub.length();
        int k=mappings.size();
        unordered_map<char,unordered_set<char>> mp;
        for(int i=0;i<k;i++){
            mp[mappings[i][0]].insert(mappings[i][1]);
        }
        for(int i=0;i<=m-n;i++){
            bool found=true;
            for(int j=0;j<n;j++){
                char c1=s[i+j];
                char c2=sub[j];
                if(c1!=c2 && !mp[c2].count(c1)){
                    found=false;
                    break;
                }
                

            }
            if(found){
                    return true;
                }
        }
    return false;

        
        
    }
};