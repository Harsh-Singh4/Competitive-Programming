#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(),(x).end()

const ll M = 1e9+7;
const ll M1 = 998244353;

ll gcd(ll a, ll b) {
    return __gcd(a, b);
}

ll lcm(ll a, ll b) {
    return (a * b) / gcd(a, b);
}

bool comp(const pair<ll, ll>& a, const pair<ll, ll>& b) {
    if(a.first == b.first)
        return a.second < b.second;
    return a.first < b.first;
}

ll log(ll x) {
    return 63 - (__builtin_clzll(x));
}

bool ok_prime(ll z) {
    vector<ll> a;
    for(ll i = 2; i * i <= z; i++) {
        if(z % i == 0) {
            a.push_back(i);
            if(z / i != i) {
                a.push_back(z / i);
            }
        }
    }
    return a.empty();
}

bool ps(ll x){
    ll r = (ll) sqrtl(x);
    return r * r == x;
}

struct DSU {
    vector<ll> rank, par;
public:
    DSU(ll n){
        rank.resize(n+1);
        par.resize(n+1);
        for(ll i = 0; i <= n; i++){
            par[i] = i;
        }
    }

    ll Ult_Par(ll node) {
        if(node == par[node]){
            return node;
        }
        return par[node] = Ult_Par(par[node]);
    }

    void Union(ll u, ll v) {
        ll pu = Ult_Par(u);
        ll pv = Ult_Par(v);
        if(pu == pv){
            return;
        }
        if(rank[pu] < rank[pv]){
            par[pu] = pv;
        }
        else if(rank[pu] > rank[pv]){
            par[pv] = pu;
        }
        else{
            par[pv] = pu;
            rank[pu]++;
        }
    }
};


void solve() {





}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);

    int t1;
    cin >> t1;
    while (t1--) {
        solve();
    }
    return 0;
}
