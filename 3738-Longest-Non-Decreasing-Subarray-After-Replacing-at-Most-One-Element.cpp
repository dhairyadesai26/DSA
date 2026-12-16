class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int prevSublen=0;
        int i=0;
        int n=nums.size();
        int ans=0;
        while(i<n){
            int j=i;
            while(j+1<n &&  nums[j]<=nums[j+1]){
                j++;
            }
            int len=j-i+1;
            ans=max(ans,min(len+1,n));
            if(i>=2){
            bool changeleft=nums[i-2]<=nums[i];    
            bool changeCurr=(i+1<n) && nums[i-1]<=nums[i+1];
            if(changeleft || changeCurr){
                ans=max(ans,prevSublen + len);
            }
            }
            prevSublen=len;
            i=j+1;
        }
        return ans;
    }
};