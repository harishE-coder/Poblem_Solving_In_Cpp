class Solution {
public:
    int minimumChairs(string s) {
       int cnt = 0;
       int mx = 0;
       for(char c:s){
        if(c=='E') cnt++;
        else cnt--;
        mx = max(mx,cnt);
       } 
       return mx;
    }
};