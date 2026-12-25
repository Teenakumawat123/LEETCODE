class Solution {
public:
    int flipLights(int n, int presses) {
         n=min(n,3);
        if(presses==0) return 1;
        vector<int>v;
        if(presses==1){
            v={2,3,4};
            return v[n-1];
        }
        if(presses==2){
            v={2,4,7};
            return v[n-1];
        }
            v={2,4,8};
            return v[n-1];
    }
};