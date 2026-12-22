class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        priority_queue<int,vector<int>,greater<int>> pq;
        for(auto i:mp){
            pq.push(i.second);
        }
        int ans=0;
        while(pq.size()>k){
            ans+=pq.top();
            pq.pop();
        }
        return ans;
    }
};