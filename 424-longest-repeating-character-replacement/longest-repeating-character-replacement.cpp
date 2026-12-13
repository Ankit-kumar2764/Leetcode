class Solution {
public:
    int characterReplacement(string s, int k) {
      int left=0;
       int maxf=INT_MIN;
      int ans=0;

       vector<int>f(26,0);
       for(int right=0;right<s.size();right++){
            f[s[right]-'A']++;
           maxf=max(maxf,f[s[right]-'A']);

           int windosize=right-left+1;

             if(windosize-maxf>k){
                f[s[left]-'A']--;
                left++;
             }
             ans=max(ans,right-left+1);
       }
       return ans;
    }
};