class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        for(char a:s){
            if(isdigit(a)){
                int c=a-'0';
                if(c>largest){
                    largest=c;
                }
            }
        }
        int secLargest=-1;
        for(char a:s){
            if(isdigit(a)){
                int c=a-'0';
                if(c<largest && c>secLargest){
                    secLargest=c;
                }
            }
        }
        return secLargest;
    }
};