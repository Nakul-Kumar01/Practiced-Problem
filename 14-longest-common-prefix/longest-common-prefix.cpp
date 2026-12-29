class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();

        string ans = strs[0];

        for(int i=1;i<n;i++){
            string t = "";

            int k = 0;
            while(k<strs[i-1].size() && k < strs[i].size() && strs[i-1][k] == strs[i][k]){
                t += strs[i][k];
                k++;
            }
            if(t.size() < ans.size()) ans = t;
        }

        return ans;
    }
};