class Solution {
public:
    void total_combination (int k ,int n , vector<int>&temp , vector<vector<int>>&ans , int sum , int i ){
        if(temp.size()==k && sum==n){
            ans.push_back(temp) ;
            return ;
        }
        if(temp.size()>k || i>9 || sum>n) return;
        temp.push_back(i) ;
        total_combination(k,n,temp,ans,sum+i,i+1) ;
        temp.pop_back() ;
        total_combination(k,n,temp,ans,sum,i+1) ;
    }
    
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>>ans ;
        vector<int>temp ;
        int sum = 0 ;
        int i = 1 ;
        total_combination(k,n,temp,ans,sum , i) ;
        return ans ;
    }
};







