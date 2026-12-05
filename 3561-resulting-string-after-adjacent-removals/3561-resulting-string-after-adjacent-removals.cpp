class Solution {
public:
    string resultingString(string s) {
        string ans=""; 
        for(int i=0;i<s.size();i++)
        {
            if(ans.empty())
            {
                ans.push_back(s[i]);
            }
            else
            {
                int a=(int)ans.back();
                int b=(int)s[i];

                if(abs(a-b)==1||abs(a-b)==25)
                {
                    ans.pop_back();
                }
                else
                {
                    ans.push_back(s[i]);
                }
            }
        }
        return ans;
    }
};