class Solution {
public:
    string reverseWords(string s) {
        vector<string> words;
        string ans;
        for(int i=0;i<s.size();i++){
            if(s[i]==' '){
                if(!ans.empty()){
                    words.push_back(ans);
                    ans="";
                }
            }else{
                ans+=s[i];
            }
        }
        if(!ans.empty()){
            words.push_back(ans);
        }
        string rev;
        for(int i=words.size()-1;i>=0;i--){
            rev+=words[i];
            if(i!=0){
                rev+=" ";
            }
        }
        return rev;
    }
};