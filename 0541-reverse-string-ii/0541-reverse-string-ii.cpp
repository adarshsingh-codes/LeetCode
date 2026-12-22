class Solution {
public:
    string reverseStr(string s, int k) {
        int n=s.size();
        for(int o=0;o<s.size();o+=2*k){
            int i=o;
            int j=min(o+k-1,n-1);
            while(i<j){
                char t=s[i];
                s[i]=s[j];
                s[j]=t;
                i++;
                j--;
            }
        }
        return s;
    }
};