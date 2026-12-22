class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> ans(26,0);
        for(int i=0;i<s.size();i++){
            ans[s[i]-'a']++;
        }
        sort(ans.begin(),ans.end(),greater<int>());
        int sz=0;
        int size=0;
        while(size<26 && ans[size]!=0 && k>0){
            sz+=ans[size];
            size++;
            k--;
        }
        return s.length()-sz;
    }
};