class Solution {
public:
    int compress(vector<char>& chars) {
        int count=1;
        int j=0;
        for(int i=1;i<=chars.size();i++){
            if(i<chars.size()&&chars[i]==chars[i-1]){
                count++;
            }else{
                chars[j++]=chars[i-1];
                if(count>1){
                    string num=to_string(count);
                    for(char c:num){
                        chars[j++]=c;
                    }
                }
                count=1;
            }
        }
        return j;
    }
};