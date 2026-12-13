class Solution {
public:
    string replaceDigits(string s) {
        
        for(int i=0;i<s.length();i+=2){
            
            int shift=s[i+1]-'0';
            s[i+1]=s[i]+shift;
        }
        return s;
    }
};