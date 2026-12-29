#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<ll>

vll freq;
ll nb, ns, nc;
ll pb, ps, pc;
ll r;

bool check(ll mid){
    ll b, s, c;
    b = max(0LL, mid*freq[0]-nb);
    s = max(0LL, mid*freq[1]-ns);
    c = max(0LL, mid*freq[2]-nc);

    ll total = pb*b+ps*s+pc*c;

    if(total > r)
        return false;
    return true;
}

ll solve(){
    ll lo = 0, hi = (ll)1e12+101;

    while(hi - lo > 1){
        ll mid = lo + (hi - lo)/2;

        if(check(mid)){
            lo = mid;
        } else {
            hi = mid;
        }
    }
    return lo;
}

int main(){
    string recipe;
    cin >> recipe;

    freq.resize(3, 0);

    cin >> nb >> ns >> nc;
    cin >> pb >> ps >> pc;
    cin >> r;

    for(char c : recipe){
        if(c == 'B')
            freq[0]++;
        if(c == 'S')
            freq[1]++;
        if(c == 'C')
            freq[2]++;
    }

    cout << solve() << '\n';

    return 0;
}