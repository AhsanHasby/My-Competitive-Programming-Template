#include<iostream>
using namespace std;
using ll = long long;

void gear2() {
    ll n;
    cin >> n;
    ll mx = 1, moves = 0;
    cin >> mx;
    n--;
    while(n--) {
        ll x; 
        cin >> x;
        
        if (x < mx) {
            moves += mx-x;
        }
        else {
            mx = x;
        }
    }
    cout << moves;

}

int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    int test = 1;
    //cin >> test;
    while (test--) gear2();
    
    return 0;
}