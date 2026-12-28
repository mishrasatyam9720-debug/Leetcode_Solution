class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
     int xr = 0  ;
     for(auto i:nums){
        xr^=i ;
     }
     long long bit = (long long)xr & -(long long )xr ;
     int a=0 , b=0 ;
     for(auto i:nums){
        if((bit & i )!= 0){
          a^=i;
        }
        else{
            b^=i;
        }
     }
     return {a,b}; 
    }
};