class Solution {
public:
    int secondHighest(string s) {
        unordered_map<int,int>mp;
        for(char c:s){
            if(c>='0' && c<='9') mp[c-48]++;
        }
        vector<int>v;
        for(auto x:mp){
            v.push_back(x.first);
        }
        sort(v.begin(),v.end());
        if(v.size()<2) return -1;
        return v[v.size()-2];
    }
};