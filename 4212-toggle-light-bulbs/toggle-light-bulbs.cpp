class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       vector<int>res;
       map<int,int>m;
       for(auto x:bulbs){
        m[x]++;
       }
       for(auto x:m){
        if(x.second%2==0) continue;
        else res.push_back(x.first);
       }
     sort(res.begin(),res.end());
     return res;
    }
};