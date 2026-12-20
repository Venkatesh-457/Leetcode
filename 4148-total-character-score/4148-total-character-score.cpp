class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> freq(26,0);

        for(auto c:word){
            freq[c-'a']++;
        }
        int ans=0;
        for(int i=0;i<chars.size();i++){
            if(freq[chars[i]-'a']<=limits[i]){
                ans+=freq[chars[i]-'a'];
            }
            else{
                ans+=limits[i];
            }
        }
        return ans;
    }
};