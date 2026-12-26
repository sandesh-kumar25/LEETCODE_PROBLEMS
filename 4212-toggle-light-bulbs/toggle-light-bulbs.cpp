class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        vector<int> visit(101,0); //using freq toggle array

        for(int i=0;i<bulbs.size();i++){
            visit[bulbs[i]] = !visit[bulbs[i]];

        }
        for(int i=0;i<101;i++){
            if(visit[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};