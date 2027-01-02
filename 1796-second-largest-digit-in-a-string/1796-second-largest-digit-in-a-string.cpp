class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -2;

        for(auto &c : s) {
            int x = c - '0';
            if(0 <= x && x <= 9) {
                if(x > first) {
                    second = first;
                    first = x;
                }else if(x > second && x != first) second = x;
            } 
        }
        return first == second || second < 0 ? -1 : second;

    }
};