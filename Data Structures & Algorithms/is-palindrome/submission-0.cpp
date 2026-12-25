class Solution {
public:
    bool isPalindrome(string s) {
        vector <char> rev;
        vector <char> org;
        vector <char> revo;
        for(int i=0; i<s.size(); i++){
            if(isalnum(s[i])){
                s[i]=tolower(s[i]);
                org.push_back(s[i]);
            }
        }
        for(int i=org.size()-1; i>=0; i--){
            rev.push_back(org[i]);
        }
        if(rev==org){
            return true;
        }
        return false;
    }
};
