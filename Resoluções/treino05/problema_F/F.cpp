#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>

int n,k;
vll x;

bool check(ll mid){
    ll cur=0, sub=1;

    for(int i=0; i<n; i++){
        if(x[i]>mid)
            return false;

        if(cur+x[i]<=mid){
            cur += x[i];
        } else {
            cur=x[i];
            sub++;
        }
    }

    return sub<=k;
}

ll solve(){
    ll lo=0, hi= 2*(ll)1e14 + 1;

    while(hi-lo>1){
        ll mid = lo + (hi-lo)/2;

        if(check(mid)){
            hi=mid;
        } else{
            lo=mid;
        }
    }
    return hi;
}

int main(){

    cin >> n >> k;

    x.resize(n,0);

    for(int i=0; i<n; i++) cin >> x[i];

    cout << solve() << '\n';

    return 0;
}