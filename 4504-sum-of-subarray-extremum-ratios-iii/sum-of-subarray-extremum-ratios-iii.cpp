class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        if(nums.size()==1) return 1;
        long long s=0;
         s+=nums.size();
         int i=0;
         int j=1;
         long long cnt=0,c=0;
         while(j<nums.size()){
            if(nums[j]==nums[i]){
                j++;
                c++;
            }
            else{
                c=0;
                cnt=(long long)(j-i);
                s+=((cnt*(cnt-1))/2);
                i=j;
                j++;
            }
         }
         if(c>0) {
            cnt=j-i;
            s+=((cnt*(cnt-1))/2);
         }
         return s;
    }
};