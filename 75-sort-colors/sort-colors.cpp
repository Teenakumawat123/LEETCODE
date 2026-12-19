class Solution {
public:
    void sortColors(vector<int>& nums) {
        //first->using sort function ->Use of prohibited built-in sorting operation
        //sort(nums.begin(),nums.end());

        //second
        int r=0,w=0,b=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) r++;//0
           else if(nums[i]==1) w++;//1
           else b++;//2
        }
        for(int i=0;i<nums.size();i++){
            if(i<r) nums[i]=0;
            else if(i<r+w) nums[i]=1;
            else nums[i]=2;
        }
    }
};