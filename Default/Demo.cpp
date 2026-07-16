#include <bits/stdc++.h>
#define all(x) (x).begin(), (x).end()
#define allr(x) (x).rbegin(), (x).rend()
const char nl = '\n';
typedef long long ll;
typedef long double ld;
#define mod 1000000007
using namespace std;
ll exp(ll x,ll y) {
    ll res = 1;
    while (y > 0) {
        if (y & 1)
            res = (res * x) % mod;
        x = (x * x) % mod;
        y = y >> 1;
    }
    return res;
}
char uppertolowerandlowertouppper(char x){
    return char(x^32);
}

void solve(){
    char a = 'A';
    cout<<uppertolowerandlowertouppper('a');
 
}
int main() {
	ios::sync_with_stdio(0); cin.tie(0);
    int T;
    cin >> T;
    // T = 1;
    for(int i = 1; i <=T; i++){
    //    solve();
    int n;
    cin >> n;
    string s;
    cin >> s;
    if(i==15)cout<<s<<endl;
    }
}