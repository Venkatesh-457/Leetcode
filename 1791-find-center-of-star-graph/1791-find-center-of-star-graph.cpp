class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        for(auto e:edges){
            mp[e[0]]++;
            mp[e[1]]++;
            if(mp[e[0]]>1){
                return e[0];
            }
            if(mp[e[1]]>1){
                return e[1];
            }
        }
        return 0;
    }
};