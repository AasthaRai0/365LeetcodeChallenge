class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if(n==0){
            return 0;
        }
        unordered_set<int> s(nums.begin(),nums.end());
        int len=0;

        for(auto &i: s){
            if(!s.count(i-1)){
                int curr = i;
                int cnt=1;
                while(s.count(curr+1)){
                    curr++;
                    cnt++;
                }
                len = max(len, cnt);
            }
        }
        return len;
    }
};