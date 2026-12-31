class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> v;
        vector<int> w;
        int left=0;
        int right=nums.size()-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0){
            v.push_back(nums[i]);
            }
        }
        int n=v.size();
        for(int i=0;i<nums.size();i++){
            if(nums[i]<0){
            w.push_back(nums[i]);
            }
        }
        vector<int> y;
        for(int i=0;i<n;i++){
                y.push_back(v[i]);
                y.push_back(w[i]);
            
        }
        
        return y;
        
    }
};