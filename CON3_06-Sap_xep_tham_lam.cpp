#include <bits/stdc++.h>
using namespace std ;
bool conduct(vector<int> &a,int n) {
	vector<int> sort_a=a ;
	sort(sort_a.begin(),sort_a.end()) ;//tao 1 mang da sap xep
	//tim vi tri trai va phai khac nhau dau tien
	int left=0, right=n-1 ;
	while(left<n&&a[left]==sort_a[left]) left++ ;
	while(right>=0&&a[right]==sort_a[right]) right-- ;
	if(left>=right) return true ;//mang da cho da duoc sap xep
	//dao nguoc lai tu vi tri left den right
	reverse(a.begin()+left,a.begin()+right+1) ;
	return a==sort_a ;
} 
void solve() {
	int n ; cin>>n ;
	vector<int> a(n) ;
	for(int &x :a) {
		cin>>x ;
	}
	if(conduct(a,n)) {
		cout<<"Yes\n" ;
	}
	else {
		cout<<"No\n" ;
	}
	}
int main () {
	int t ; cin >>t ;
	while(t--) {
		solve() ;
	}
}
