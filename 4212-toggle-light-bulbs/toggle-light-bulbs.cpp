class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        for(int x:bulbs){
            if(mp.find(x)==mp.end()){
                mp[x]=1;//on
            }
            else{
                mp[x]=(mp[x]==1?0:1);
            }
        }
        vector<int>ans;
        for(auto x:mp){
            if(x.second) ans.push_back(x.first);
        }
        return ans;
    }
};