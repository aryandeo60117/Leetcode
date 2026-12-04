class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(s[i]==s[n-i-1]){
                ans.push_back(i);

            }
        }
        if(ans.empty()){
            return -1;
        }
        else{
            return ans[0];
        }
        
    }
};