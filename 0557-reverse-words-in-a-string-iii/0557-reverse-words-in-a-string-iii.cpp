class Solution {
public:
    void reverse(string& ans,int start,int end){
        int i=start;
        int j=end;
        while(i<j){
            char t=ans[i];
            ans[i]=ans[j];
            ans[j]=t;
            i++;
            j--;
        }
    }
    string reverseWords(string s) {
        int start=0;
        for(int i=0;i<s.size();i++){
           if(s[i]==' '){
                reverse(s,start,i-1);
                start=i+1;
            }
        }
        reverse(s,start,s.size()-1);
        return s;
    }
};