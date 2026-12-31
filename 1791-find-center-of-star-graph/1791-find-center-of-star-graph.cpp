class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> v1 = edges[0];
        vector<int> v2 = edges[1];
        int a = v1[0], b = v1[1];
        int c = v2[0], d = v2[1];
        if(a == c) return a;
        else if(a == d) return a;
        else if(b == c) return b;
        else return b;
    }
};