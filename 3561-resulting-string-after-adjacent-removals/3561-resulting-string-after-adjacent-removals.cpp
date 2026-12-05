
class Solution {
public:
    string resultingString(string s) {
        string ans = "";

        for(char c : s) {

            if(!ans.empty()) {

                char last = ans.back();

                if(abs(last - c) == 1 ||
                   (last == 'a' && c == 'z') ||
                   (last == 'z' && c == 'a')) {

                    ans.pop_back();
                    continue;
                }
            }

            ans.push_back(c);
        }

        return ans;
    }
};
