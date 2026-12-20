class Solution {
public:
    void collection_combination( vector<vector<int>>&ans , vector<int>& candidates ,  int sum , int target ,int i , vector<int>temp){
        if(sum==target){
            ans.push_back(temp) ;
            return ;
        }
        if (i >= candidates.size() || sum > target) {
            return;
        }
        temp.push_back(candidates[i]);
        collection_combination(ans,candidates,candidates[i]+sum,target,i+1,temp) ;
        temp.pop_back() ;
        while (i + 1 < candidates.size() &&
               candidates[i] == candidates[i + 1]) {
            i++ ;   
        }

        collection_combination(ans,candidates,sum,target,i+1,temp) ;
        
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>>ans ;
        int sum = 0 ;
        int i = 0 ;
        vector<int>temp ;
        sort(candidates.begin(), candidates.end());

        collection_combination(ans,candidates,sum ,target , i , temp) ;

         return ans ;
    }
   
};