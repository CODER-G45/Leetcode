class Solution {
public:
    bool checkString(string s) {
        bool f = false;
        for(auto &c : s) {
            if(c == 'b') f = true;
            else {
                if(f) return false;
            }
        }
        return true;
    }
};