class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        unordered_map<int,int> mp1;
        unordered_map<int,int> mp2;
        int n=nums1.size();
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int sum=nums1[i]+nums2[j];
                mp1[sum]++;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int sum=nums3[i]+nums4[j];
                mp2[sum]++;
            }
        }
        int count=0;
        for(auto &it : mp1){
            if(mp2.find(-(it.first))!=mp2.end()){
                count+=(it.second*mp2[-(it.first)]);
            }
        }

        return count;
    }
};