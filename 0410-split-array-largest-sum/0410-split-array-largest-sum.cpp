class Solution {
public:
    bool possible(vector<int>& nums,int k , int mid){
        int split_sum = 0 ;
        int count = 1 ;
        for ( int i = 0 ; i<nums.size() ;i++){
            if (nums[i]+split_sum<=mid){
                split_sum+=nums[i];
                
            }
            else{
                count++;
                split_sum=nums[i];
            }
        }
        return count <= k ;
    }
    int splitArray(vector<int>& nums, int k) {
        int mid ;
        int low = *max_element(nums.begin(),nums.end());
        int high =  accumulate(nums.begin(), nums.end(), 0);
        int ans = -1 ;
        while( low <= high){
            
            mid = low + (high-low)/2 ;
            if (possible(nums,k,mid)==true){
                ans = mid ;
                high = mid - 1 ;
            }
            else {
                low = mid + 1 ;
            }
        }
        return ans ;
    }
};