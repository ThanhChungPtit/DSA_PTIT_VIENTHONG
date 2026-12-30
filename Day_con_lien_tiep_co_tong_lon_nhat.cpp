#include <iostream>
#include <algorithm>
#include <limits.h>
int main () {
    int t ; std::cin>>t ;
    while(t--) {
        int n ; std::cin>>n ;
        int a[n+1] ;
        for(int i=0 ; i<n ; i++) std::cin>>a[i] ;
        int ans=INT_MIN ;
        for(int i=0 ; i<n ; i++) {
            int res=a[i] ;
            for(int j=i+1 ; j<n ; j++) {
                res+=a[j] ;
                ans=std::max(res,ans) ;
            }
        }
        std::cout<<ans<<std::endl ;
    }
}
