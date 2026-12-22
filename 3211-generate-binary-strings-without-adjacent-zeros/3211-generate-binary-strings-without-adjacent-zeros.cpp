class Solution {
public:
    void generate_string(string temp , vector<string>&ans ,int n ){
        if(temp.length()==n){
        ans.push_back(temp) ;
        return ;
      }
      temp.push_back('1');
      generate_string(temp,ans,n);
      temp.pop_back() ;

      if(temp.empty()||temp.back()=='1'){
        temp.push_back('0') ;
        generate_string(temp,ans,n) ;
        temp.pop_back() ;
      }
    }
    vector<string> validStrings(int n) {
      string temp = "" ;
      vector<string>ans ;
      generate_string(temp,ans,n);  
      return ans ;  
}
};