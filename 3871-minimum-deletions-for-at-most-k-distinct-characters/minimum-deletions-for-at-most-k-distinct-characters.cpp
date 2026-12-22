class Solution {
public:
    int minDeletion(string s, int k) {
      map<char,int>mp;
        for(char c:s) mp[c]++;
        int cnt=0;
        while(mp.size()>k){
            auto s=mp.begin();
            for (auto it=mp.begin();it!=mp.end();it++){
                if(it->second<s->second) s=it;
            }
            cnt+=s->second;
            mp.erase(s);
        }
        return cnt;
    }
};