class Solution {
public:
    int xorOperation(int n, int start) {
        vector<int>nums ;
        int ans = 0 ;
        int i = 0 ;
        while(n>i){
           ans^=start+2*i ;
           nums.push_back(start+2*i) ;
           i++ ;
        }
        return ans ;
    }
};