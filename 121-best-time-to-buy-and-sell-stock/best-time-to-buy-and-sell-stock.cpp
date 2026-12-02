class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxpof = 0;
        int minpri = prices[0];
        for(int i=1;i<prices.size();i++){
            if(maxpof<prices[i]-minpri) maxpof = prices[i]-minpri;
            if(minpri>prices[i]) minpri = prices[i];
        }
        return maxpof;
    }
};