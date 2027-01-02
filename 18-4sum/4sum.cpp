class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
       
        int k;
        int l;
        int n=nums.size();
        for(int i=0;i<=n-4;i++){
            if(i>0 && nums[i-1]==nums[i])continue;
            for(int j=i+1 ;j<=n-3;j++){
                if(j>i+1 && nums[j-1]==nums[j])continue;
                k=j+1;
                l=n-1;
                while(k<l){
                    long long sum=(long long)nums[i]+(long long)nums[j]+(long long)nums[k]+(long long)nums[l];
                    if(sum==target){
                         ans.push_back({nums[i],nums[j],nums[k],nums[l]});
                         k++;
                         l--;
                         while(k<l && nums[k-1]==nums[k])k++;
                         while(k<l && nums[l]==nums[l+1])l--;
                    }
                    else if(sum>target)l--;
                    else k++;
                }
            }
        }

        return ans;
    }
};