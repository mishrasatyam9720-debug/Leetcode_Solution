class Solution {
public:
    void valid_paranthesis(string s ,int open , int close , vector<string>&ans,int n){
        if(s.size()==2*n){
            ans.push_back(s);
            return ;
        }
        if(open<n){
            open++;
            s.push_back('(') ;
            valid_paranthesis(s,open,close,ans,n) ;
            open--;
            s.pop_back();
            
        }
        if(close<open){
            close++;
            s.push_back(')') ;
            valid_paranthesis(s,open,close,ans,n) ;
            close--;
            s.pop_back() ;
        }
        
    }
    vector<string> generateParenthesis(int n) {
        string s ="";
        int open = 0 ;
        int close = 0 ;
        vector<string>ans ;
        valid_paranthesis(s,open,close,ans,n);
        return ans ;
    }
    
};