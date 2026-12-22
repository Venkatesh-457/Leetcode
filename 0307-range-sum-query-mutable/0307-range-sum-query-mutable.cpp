class NumArray {
public:
    vector<int> nums;
    vector<int> segmentTree;
    void build(int i,int l,int r){
        if(l==r){
            segmentTree[i]=nums[l];
            return;
        }
        int mid=l+(r-l)/2;
        build(2*i+1,l,mid);
        build(2*i+2,mid+1,r);
        segmentTree[i]=segmentTree[2*i+1]+segmentTree[2*i+2];
    }

    void updates(int index,int val,int i,int l,int r){
        int mid=l+(r-l)/2;
        if(l==r){
            segmentTree[i]=val;
            return;
        }
        if(index<=mid){
            updates(index,val,2*i+1,l,mid);
        }
        else{
            updates(index,val,2*i+2,mid+1,r);
        }
        segmentTree[i]=segmentTree[2*i+1]+segmentTree[2*i+2];
    }

    int answer(int i,int l,int r,int ql,int qr){
        if(l>=ql && r<=qr){
            return segmentTree[i];
        }
        else if(l>qr || r<ql){
            return 0;
        }
        int mid=l+(r-l)/2;
        int left=answer(2*i+1,l,mid,ql,qr);
        int right=answer(2*i+2,mid+1,r,ql,qr);
        return left+right;
    }


    NumArray(vector<int>& nums) {
        this->nums=nums;
        segmentTree.resize(4*nums.size());
        build(0,0,nums.size()-1);
    }
    void update(int index, int val) {
        int n=nums.size();
        updates(index,val,0,0,n-1);
    }
    
    int sumRange(int left, int right) {
        int n=nums.size();
        return answer(0,0,n-1,left,right);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */