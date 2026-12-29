class Solution {
public:
    int func(vector<int> &nums){
        int n = nums.size();
        int prev = nums[0], prev2 = 0;       
        for(int i = 1; i < n; i++){
            int pick = nums[i];  
            if (i > 1) pick += prev2;  
            int nonPick = 0 + prev;  
            int cur_i = max(pick, nonPick); 
            prev2 = prev;   
            prev = cur_i;    
        }
        return prev;  
    }
    
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> arr1, arr2;
        if(n==1) return nums[0];
        for(int i=0; i<n; i++){
            if(i != n-1) arr1.push_back(nums[i]);
            if(i != 0) arr2.push_back(nums[i]);
        }
        int ans1 = func(arr1);
        int ans2 = func(arr2);
        return max(ans1,ans2);
    }
};