class Solution {
public:
    bool cheak_min(vector<int>& price , int k , int mid ){
        int count = 1 ;
        int last = price[0];
        for ( int i =1  ; i<price.size() ; i ++){
           if ((price[i]-last)>=mid){
            count++ ; 
            last = price[i];
           }

        }
        return count >=k ;
    }
    int maximumTastiness(vector<int>& price, int k) {
        sort(price.begin(),price.end());
        int mid ; 
        int ans = -1 ;
        int low = 0;
        int high = price.back()-price.front() ;
        while( low <= high ){
            mid = low + (high-low)/2 ;
            if (cheak_min(price,k, mid)==true ){
                ans = mid ;
                low = mid +1 ;
            }
            else{high = mid -1 ;}
        }
        return ans ;
    }
};