// class Solution {
// public:
//     int characterReplacement(string s, int k) {
//       int left=0;
//        int maxf=INT_MIN;
//       int ans=0;

//        vector<int>f(26,0);
//        for(int right=0;right<s.size();right++){
//             f[s[right]-'A']++;
//            maxf=max(maxf,f[s[right]-'A']);

//            int windosize=right-left+1;

//              if(windosize-maxf>k){
//                 f[s[left]-'A']--;
//                 left++;
//              }
//              ans=max(ans,right-left+1);
//        }
//        return ans;
//     }
// };

class Solution {
public:
    int characterReplacement(string s, int k) {

        unordered_map<char, int> mp;

        int left = 0;
        int maxFreq = 0;
        int ans = 0;

        for(int right = 0; right < s.length(); right++) {

            mp[s[right]]++;

            maxFreq = max(maxFreq, mp[s[right]]);

            int windowSize = right - left + 1;

            if(windowSize - maxFreq > k) {
                mp[s[left]]--;
                left++;
            }

            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};