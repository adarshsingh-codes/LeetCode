class Solution {
public:
    void computelps(string pattern,vector<int>&lps){
        int m=pattern.size();
        int len=0;
        lps[len]=0;
        int i=1;
        while(i<m){
            if(pattern[i]==pattern[len]){
                len++;
                lps[i]=len;
                i++;
            }else{
                if(len!=0){
                    len=lps[len-1];
                }else{
                    lps[i]=0;
                    i++;
                }
            }
        }
    }
    int strStr(string text, string pattern) {
        int n=text.size();
        int m=pattern.size();
        if(m==0){
            return 0;
        }
        vector<int>lps(m);
        computelps(pattern,lps);
        int i=0;
        int j=0;
        while(i<n){
            if(text[i]==pattern[j]){
                i++;
                j++;
            }
            if(j==m){
                return i-j;
            }
            else if(i<n&&text[i]!=pattern[j]){
                if(j!=0){
                    j=lps[j-1];
                }else{
                    i++;
                }
            }
        }
        return -1;
    }
};