class Solution {
public:
    int maxFreqSum(string s) {
        map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }

        int vcount=0;
        int ccount=0;
        for(auto &it :mp){
            if(it.first=='a'||it.first=='e'||it.first=='i'||it.first=='o'||it.first=='u')vcount=max(vcount,it.second);
            else ccount=max(ccount,it.second);
        }

        return vcount+ccount;
    }
};