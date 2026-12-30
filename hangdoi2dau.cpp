#include <bits/stdc++.h>
#include <iostream> 
using namespace std ;
int main () {
	int n ; cin>>n ;
	int a[n+1] ;
	for(int i=1 ; i<=n ; i++) cin>>a[i] ;
	deque <int> d ;
	for(int i=1 ; i<=n ; i++ ) {
		if(i%2==1) d.push_front(a[i]) ;
		else d.push_back(a[i]) ;
	}
	cout<<d.front()<<" "<<d.back()<<endl ;
	d.pop_front() ; d.pop_back() ;
	cout<<d.size()<<endl ;
}

