class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n =nums.size();
        int i =0;
        int j =0;
        int maxzero =0;
        int maxlength=0;
        while(j<n){
if(nums[j]==0) maxzero++;
while(maxzero>1){
    if(nums[i]==0) maxzero--;
    i++;
}
maxlength=max(maxlength,j-i);
j++;
    }
    return maxlength;
    }
};