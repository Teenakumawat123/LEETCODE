class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(string s:arr){
            mp[s]++;
        }
        int cnt=0;
        for(string s:arr){
            if(mp[s]==1){
                cnt++;
                if(cnt==k) return s;
            }
        }
        return "";    
        
        // int n = arr.size();

        // for(int i = 0; i < n; i++) {
        //     bool f = true;

        //     for(int j = 0; j < n; j++) {
        //         if(i != j && arr[i] == arr[j]) {
        //             f = false;
        //             break;
        //         }
        //     }

        //     if(f) {
        //         k--;
        //     }

        //     if(k == 0) {
        //         return arr[i];
        //     }
        // }

        // return ""; 
    }
};