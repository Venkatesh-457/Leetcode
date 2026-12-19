class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int idx=0;
        for(int i=0;i<words.size();i++){
            int size=words[i].size();
            if(idx>=s.size()){
                break;
            }
            if(words[i]==s.substr(idx,size)){
                idx+=size;
            }
            else{
                return 0;
            }
        }
        if(idx<s.size())return 0;
        return 1;
    }
};