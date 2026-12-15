class Solution {
public:
    int myAtoi(string s) {
        int i =0 ;
        while(i<s.length() && isspace(s[i])){
            i++;

        }
        bool sign = true ;
       
        if ( i<s.length() && s[i]=='-'){sign=false;i++;}
        else if ( i<s.length() && s[i]=='+'){sign=true;i++;}

        long long sum=0;
        while(i < s.length() && isdigit(s[i])){
            sum=sum*10 + (s[i]-'0');
             if (sign && sum > INT_MAX) {
                return INT_MAX;
            }

            if (!sign && -sum < INT_MIN) {
                return INT_MIN;
            }
            i++;
        }
      if(sign==false){sum=-sum;}
    
       
   return sum ;
    }
};