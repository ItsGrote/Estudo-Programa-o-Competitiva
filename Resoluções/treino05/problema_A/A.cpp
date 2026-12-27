#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector<long long>


int bin(vll& prefix, ll val){
	ll lo = 0, hi = prefix.size() - 1;

	while(hi - lo > 1){
		ll mid = lo + (hi - lo)/2;

		if(prefix[mid] >= val){
			hi = mid;
		} else {
			lo = mid;
		}
	}
	return hi;
}


int main(){
	int n; cin >> n;

	vll monte(n);
	for(int i=0; i<n; i++) cin >> monte[i];

	int m; cin >> m;
	vll minhocas(m);
	for(int j=0; j<m; j++) cin >> minhocas[j];

	vll prefix(n+1, 0);

	for(int k=1; k<=n; k++){
		prefix[k] = prefix[k-1] + monte[k-1];
	}

	for(ll minhoca : minhocas){
		cout << bin(prefix, minhoca) << '\n';
	}



	return 0;
}