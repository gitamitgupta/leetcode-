class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n= nums.size();
        int i=0;
        int j=n-1;
        while(i<=j){
            if(nums[j]==val)j--;
            else if(nums[i]==val && nums[j]!=val ){
                swap(nums[i],nums[j]);
                i++;
                j--;
            }
            else if(nums[i]!=val && nums[j]!=val )i++;
        }
        int cnt=0;
        for(int i=n-1;i>=0;i--){
            if(nums[i]==val)cnt++;
        }
        return n-cnt;
    }
};