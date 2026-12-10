class Solution {
public:
    int minTime(string s, vector<int>& order, int k) {
        //formula 
        // count of substrings formed by star at i = (i+1)*(n-i)
        set<int> st;
        int n=order.size();
        long long ans=0;
        for(int t=0;t<n;t++){
            int pos=order[t];
            auto it=st.upper_bound(pos);
            //left
            int l=pos+1;
            if(!st.empty() && it!=st.begin()){
                it--;
                l=pos-(*it);
                it++;
            }
            //right
            int r=n-pos;
            if(!st.empty() && it!=st.end()){
                r=(*it)-pos;
            }
            ans+=1LL*l*r;
            if(ans>=k){
                return t;
            }
            st.insert(pos);
        }
        return -1;
    }
};