class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(char c:s){
            mp[c]++;
        }
        vector<int>v;
        int ans=0;
        if(mp.size()>k) {
          for(auto x:mp){
            v.push_back(x.second);
          }
          sort(v.begin(),v.end());
          for(int i=0;i<mp.size()-k;i++){
             ans+=v[i];
          }
          return ans;
        }
        else return 0;
    }
};