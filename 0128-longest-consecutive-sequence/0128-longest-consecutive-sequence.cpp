class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st;
        for(int i=0; i<nums.size(); i++){
            st.insert(nums[i]);
        }
        int finalans=0;
        for(auto x:st){
            if(st.count(x-1)==0){
                int cur=x;
                int ans=1;
                while(st.count(cur+1)){
                    cur++;
                    ans++;
                }
                finalans=max(ans,finalans);
            }
        }
        return finalans;
    }
};