#include <bits/stdc++.h>//so co uoc so nguyen to lon nhat
#include <map>
using namespace std ;
int sont(long long n) {
    for (int i=2 ; i<=sqrt(n) ; i++) {
        if(n%i==0) return 0 ;
    }
    return n>1 ;
}
int main () {
    int t ; cin>>t ;
    while (t--) {
        long long l; cin>>l ;
        long long r; cin >>r ;
        for (int i=r ; i>=l ; i--) {
            if(sont(i)) {
                cout <<i<<endl ; break ;
            }
        } } }
