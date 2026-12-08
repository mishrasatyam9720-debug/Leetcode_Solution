class Solution {
public:
    string reverseWords(string s) {

        stringstream ss(s);

        vector<string> words;

        string temp;

       
        while (ss >> temp) {
            words.push_back(temp);
        }

        string ans = "";

     
        for (int i = words.size() - 1; i >= 0; i--) {
            ans += words[i];

            if (i != 0)
                ans += " ";
        }

        return ans;
    }
};