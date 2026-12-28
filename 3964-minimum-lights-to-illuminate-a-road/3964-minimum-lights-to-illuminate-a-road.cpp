class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> cover(n + 1, 0);
        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                cover[left]++;
                cover[right + 1]--;
            }
        }
        
        int cnt = 0, ans = 0;
        int right = -1;
        for(int i = 0; i < n; i++) {
            cnt += cover[i];
            if(cnt > 0 || i <= right) continue;

            ans++;
            right = min(n - 1, i + 2);
        }
        return ans;
    }
};