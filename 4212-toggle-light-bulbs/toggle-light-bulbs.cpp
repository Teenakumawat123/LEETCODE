class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        for(int x:bulbs){
            if(mp.find(x)==mp.end()){
                mp[x]=1;//on
            }
            else{
                if(mp[x]==1){
                    mp[x]=0;
                }
                else{
                    mp[x]=1;
                }
            }
        }
        vector<int>ans;
        for(auto x:mp){
            if(x.second==1) ans.push_back(x.first);
        }
        return ans;
    }
};