class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0)
        return 0;
        string s=to_string(x);
        string temp=s;
        reverse(s.begin(),s.end());
        if(temp==s)
        return true;
        return false;
    }
};