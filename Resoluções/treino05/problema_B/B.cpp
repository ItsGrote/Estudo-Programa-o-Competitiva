#include<bits/stdc++.h>
using namespace std;
#define vll vector<long long>
#define ll long long 
#define all(v) v.begin(), v.end()

ll solve(vll& upper, ll val){
    ll lo = -1, hi = upper.size();

    while(hi - lo > 1){
        ll mid = lo + (hi - lo)/2;

        if(upper[mid] > val){
            hi = mid;
        } else {
            lo = mid;
        }
    }
    return lo;
}


int main(){
    int n; cin >> n;

    vll a(n), b(n), c(n);

    for(int i=0; i<n; i++) cin >> a[i];
    sort(all(a));

    for(int i=0; i<n; i++) cin >> b[i];
    sort(all(b));

    for(int i=0; i<n; i++) cin >> c[i];
    sort(all(c));

    ll torres = 0;

    
    for(int k=0; k<n; k++){
        ll topo = solve(a, b[k]-1) + 1;
        ll base = n - solve(c, b[k]) - 1;

        torres += topo * base;
    }


    cout << torres << '\n';

    return 0;
}