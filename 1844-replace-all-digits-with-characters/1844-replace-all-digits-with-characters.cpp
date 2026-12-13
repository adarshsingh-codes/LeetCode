class Solution {
public:
    char shift(char c,char&x){
        int val=x-'0';
        c=c+val;
        return c;
    }
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i++){
            if(i%2!=0){
                s[i]=shift(s[i-1],s[i]);
            }
        }
        return s;
    }
};