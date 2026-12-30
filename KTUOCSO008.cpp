#include <bits/stdc++.h> //LIET KE CAC CACH PHAN TICH SO THANH TICH CAC SO TU NHIEN>1 KO TINH HOAN VI
using namespace std ;
vector<vector<int> > a ;//LUU SO CACH
void dequy(int i, int s, int n, vector<int>&x) { // 2,1,n,x
	if(i>n||s>n) {// s la tich cac phan tu hien tai
		return ;
	}                                                  //12 3
	if(s==n) {                                         //2 2 3
		a.push_back(x) ;// duoc 1 cach                 //2 6
		return ;                                       //3 4
	}
	for(int k=i ; k<n ; k++) {
		if(s*k>n) return ;//dung vong lap
		if(n%k==0) {
			x.push_back(k) ;
			dequy(k,s*k,n,x) ;// 2 2 2 2 loai dan
			x.pop_back() ;//thu cac gia tri khac
		}
	}
}
void phantich(int n) {
	vector<int> x ;
	a.clear() ;
	dequy(2,1,n,x) ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		int n ; cin >>n ;
		phantich(n) ;
		cout<<a.size()<<endl ;//so cach
		for(const auto& sequence : a) { // in ra cac cach
			for(int value : sequence) {
				cout<<value<<" " ;
			}
			cout<<endl ;
		}
	}
	return 0 ;
}
