class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int, int>mp;
        int i=0;
        int j=0;
        int cnt=0;
        while(j<s.size()){
            if(mp.find(s[j])!=mp.end() && mp[s[j]]>=i){
                i=mp[s[j]]+1;
            }
            mp[s[j]]=j;
            j++;
            cnt=max(cnt, j-i);
        }
        return cnt;
    }
};