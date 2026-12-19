class Solution {
public:
  bool palindrome(string& s , int i){
           
            if(i>=static_cast<int>(s.size()/2)){
                 return true;
            }
            else if(s[i] != s[s.size()-i-1]){
                return false;
            }
            return palindrome(s,i+1);
        }
    bool isPalindrome(string s) {
        string cleaned;
        for(char c : s){
            if(isalnum(static_cast<unsigned char>(c))){
                 cleaned.push_back(static_cast<char>(tolower(static_cast<unsigned char>(c))));
            }
        }
      return palindrome(cleaned,0);
        
    }
};