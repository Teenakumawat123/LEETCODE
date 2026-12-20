class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long s=0;
        stack<int>st;
        int a,b;
        for(int i=0;i<nums.size()-1;i++){
            //st.push(nums[i]);
            a=nums[i],b=nums[i];
            for(int j=i+1;j<nums.size();j++){
                if(nums[j]>=a) a=nums[j];
                else{
                     if(nums[j]<=b) b=nums[j];
                }
                s+=(a-b);
            }
            //st.empty();
        }
        return s;
    }
};