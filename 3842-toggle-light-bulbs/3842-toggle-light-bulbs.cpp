class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> temp(101, 0), ans;
        for(int i : bulbs)
            temp[i]++;
        for(int i = 0; i < 101; i++)
            if(temp[i] % 2) ans.push_back(i);
        return ans;
    }
};