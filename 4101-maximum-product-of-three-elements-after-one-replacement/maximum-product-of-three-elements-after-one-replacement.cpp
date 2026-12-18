class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long first =0;
        long second = 0;
        for(int n:nums){
            long absvalue=abs(n);
            if(absvalue > first){
                second=first;
                first=absvalue;

            }
            else if(absvalue>second){
                second=absvalue;
            }
        }
        return first*second*100000;
    }
};