class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int>ans(27,0);
        for(int i=0;i<word.size();i++){
            ans[word[i]-'a']++;
        }
        int s=0;
        for(int i=0;i<chars.size();i++){
            if(ans[chars[i]-'a']!=0){
                if(ans[chars[i]-'a']<=limits[i]){
                    s=s+ans[chars[i]-'a'];
                }else{
                    s=s+limits[i];
                }
            }
        }
        return s;
    }
};