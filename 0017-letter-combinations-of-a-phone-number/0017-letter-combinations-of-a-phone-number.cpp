class Solution {
public:
    void combinations (vector<string>m,vector<string>&ans,string temp ,string digits ,int index){
        if(index==digits.length()){
            ans.push_back(temp) ;
            return ;
        }
        int num = digits[index]-'0';
        for ( int i =0 ; i<m[num].length() ; i++){
            temp.push_back(m[num][i]);
            combinations(m,ans,temp,digits,index+1);
            temp.pop_back() ;
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string>m={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"} ;
        vector<string>ans ;
        string temp=""; 
        int index = 0 ;
        combinations(m,ans,temp,digits,index) ;
        return ans ;  
    }
};