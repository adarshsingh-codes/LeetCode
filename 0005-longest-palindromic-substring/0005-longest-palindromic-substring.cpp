class Solution {
public:
    int lengthof(string&s,int left,int right){
        int length=0;
        while(left>=0&&right<s.size()&&s[left]==s[right]){
            left--;
            right++;
            length=right-left-1;
        }
        return length;
    }
    string longestPalindrome(string s) {
        int maxi=0;
        int length=0;
        int index=0;
        for(int i=0;i<s.size();i++){
            length=lengthof(s,i,i);
            if(maxi<length){
                maxi=length;
                index=i-length/2;
            }          
            length=lengthof(s,i,i+1);
            if(maxi<length){
                maxi=length;
                index=i-length/2+1;
            } 
        }
        string ans="";
        for(int i=index;i<index+maxi;i++){
            ans+=s[i];
        }
        return ans;
    }
};