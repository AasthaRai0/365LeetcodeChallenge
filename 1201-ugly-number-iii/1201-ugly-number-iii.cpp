#define ll long long int
class Solution {
public:
    ll lcm(ll a,ll b){
        return (a*b)/(__gcd(a,b));
    }
    ll uglyhelper(ll m,ll a,ll b,ll c){
        return m/a+m/b+m/c-(m/lcm(a,b))-(m/lcm(b,c))-(m/lcm(a,c))+(m/lcm(a,lcm(b,c)));
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll l=1;
        ll h=2*1000000000;
        while(l<=h){
            ll mid=(l+h)/2;
            ll cnt=uglyhelper(mid,a,b,c);
            if(cnt<n){
                l=mid+1;
            }
            else if(cnt>=n){
                if(uglyhelper(mid-1,a,b,c)<n){
                    return mid;
                }
                else{
                    h=mid-1;
                }
            }
        }
        return l;
    }
};