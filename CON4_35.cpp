#include <bits/stdc++.h>
using namespace std ;
int main () {
    int t ; cin>>t ;
    while(t--) {
        int n ; cin>>n ;
        int a[n+1] ;
        for(int i=0 ; i<n ; i++) cin>>a[i] ;
        int ans=INT_MIN ;
        for(int i=0 ; i<n ; i++) {
            int res=a[i] ;
            for(int j=i+1 ; j<n ; j++) {
                res+=a[j] ;
                ans=max(res,ans) ;
            }
        }
        cout<<ans<<endl ;
    }
}
