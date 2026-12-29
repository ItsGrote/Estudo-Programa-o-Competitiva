#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>
#define all(v) v.begin(), v.end()

ll k;

bool check(ll mid, vll& a){
    ll tam = a.size();
    ll c=0;

    for(int i=tam/2; i<tam; i++){
        if(mid - a[i] >=0){
            c += (mid-a[i]);
        } else{
            break;
        }

        if(c>k)
            return false;
    }
    return true;
}

ll solve(vll& a){
    ll lo = 0, hi = 2*(ll)1e9 + 1;

    while(hi - lo > 1){
        ll mid = lo + (hi - lo)/2;

        if(check(mid, a)){
            lo = mid;
        } else {
            hi = mid;
        }
    }
    return lo;
}

int main(){

    ll n;
    cin >> n >> k;

    vll a(n);

    for(int i=0; i<n; i++) cin >> a[i];

    sort(all(a));

    cout << solve(a) << '\n';



    return 0;
}
