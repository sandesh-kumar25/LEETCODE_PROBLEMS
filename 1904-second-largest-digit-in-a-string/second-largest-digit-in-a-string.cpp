class Solution {
public:
    int secondHighest(string s) {
    int n=s.length();
    int l=-1;
    int second=-1;
    for(int i=0;i<n;i++){
        if(isdigit(s[i])){
            int digit=s[i]-'0';

            if(digit>l){
                second=l;
                l=digit;
            }
            else if(digit<l && digit>second){
                second=digit;
            }
        }
    }
    return second;
    }
};