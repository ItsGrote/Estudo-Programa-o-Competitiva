#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

ll X;

ll d(ll N){
    ll dig=0; 

    while(N != 0){
        N /= 10;
        dig++;
    }
    return dig;
}

bool check(ll val){
    if(val <= X)
        return true;
    return false;
}

ll solve(ll A, ll B){
    ll lo = 0, hi = (ll)1e9 + 1;

    while(hi - lo > 1){
        ll mid = lo + (hi - lo)/2;

        ll val = A*mid+B*d(mid);

        if(check(val)){
            lo = mid;
        } else {
            hi = mid;
        }
    }
    return lo;
}


int main(){
    ll A, B;
    cin >> A >> B >> X;

    cout << solve(A, B) << '\n';

    return 0;
}