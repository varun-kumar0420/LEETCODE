class Solution {
public:
    double myPow(long double x, int n) {
        if(n==0) return 1.0;
        if(x==0) return 0.0;
        if(x==1) return 1.0;
        if(x==-1 && n%2==0) return 1.0; // even..
        if(x==-1 && n%2!=0) return -1.0; // odd..

        long long binForm=n;
        if(binForm<0){       // for negative n.
            x=1.0/x;
            binForm=-binForm;
        }

        
         long double ans=1.0;
        while(binForm>0){
            if(binForm%2==1){
                ans*=x;
            }
            x*=x;
            binForm/=2;
        }
        return (double)ans;
    }
};