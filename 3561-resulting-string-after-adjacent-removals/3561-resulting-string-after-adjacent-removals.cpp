class Solution {
public:
    string resultingString(string s) {

        string ans = "";

        for (int i = 0; i < s.size(); i++) {

            if (!ans.empty()) {

                int dif = abs(ans.back() - s[i]);

                if (dif == 1 || dif == 25) {
                    ans.pop_back();
                    continue;
                }
            }

            ans.push_back(s[i]);
        }

        return ans;
    }
};