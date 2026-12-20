class Solution {
public:
    void subset(vector<int>nums,vector<int>&temp,vector<vector<int>>&ans,int i){
          if(i==nums.size()){
            ans.push_back(temp) ;
            return ;
        }
        if (i>nums.size()){return ;}//it handled above i ==nums.size()
        temp.push_back(nums[i]);
        subset(nums,temp,ans,i+1);
        temp.pop_back() ;
        while(i+1<nums.size()&&nums[i]==nums[i+1]){
            i++ ;
        }
        subset(nums,temp,ans,i+1) ;
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
    vector<vector<int>>ans ;
    vector<int>temp ;
    int i = 0 ;
    sort(nums.begin(), nums.end());
    subset(nums,temp,ans,i);
    return ans;
    }
};