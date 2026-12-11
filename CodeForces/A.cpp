#include<iostream>

using namespace std;
using ll = long long;

const ll MOD = 1e9+7;

#define BANKAI ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

int main () {
    BANKAI;

    int t;
    cin >> t;
    while(t--) {
        ll x, y;
        cin >> x >> y;

        if(min(x,y)*2 < max(x,y)) {
            cout << "NO\n";
        }
        else if((x+y)%3 == 0) {
            cout << "YES\n";
        }
        else cout << "NO\n";

    }

    return 0;
}