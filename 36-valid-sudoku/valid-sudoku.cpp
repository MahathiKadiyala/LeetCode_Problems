class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& b) {
     for(int r=0;r<9;r+=3){
        for(int c=0;c<9;c+=3){
            map<char,int>mp;
            for(int i=r;i<r+3;i++){
                for(int j=c;j<c+3;j++){
                    char c=b[i][j];
                    if(c!='.'){
                    mp[c]++;
                    if(mp[c]==2) return false;
                    }
                }
            }
        }
     }
        for(int i=0;i<9;i++){
            map<char,int>mp;
            for(int j=0;j<9;j++){
                char c=b[i][j];
                char d=b[j][i];
            if(c!='.') mp[c]++;
            if(mp[c]==2) return false;
            }
        }
        for(int i=0;i<9;i++){
            map<char,int>mp;
            for(int j=0;j<9;j++){
                char d=b[j][i];
            if(d!='.') mp[d]++;
            if(mp[d]==2) return false;
            }
        }
        return true;
    }   
};