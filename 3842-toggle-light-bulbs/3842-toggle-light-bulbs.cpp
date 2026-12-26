class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        sort(bulbs.begin(),bulbs.end());
        int cur = bulbs[0];
        int f = 0;
        for(int i = 0; i < bulbs.size(); i++) {
            if(bulbs[i] == cur) f++;
            else {
                if(f % 2) ans.push_back(cur);
                f = 1;
                cur = bulbs[i];
            }
        }
        if(f % 2) ans.push_back(cur);
        return ans;
    }
};