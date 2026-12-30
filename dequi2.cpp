#include <bits/stdc++.h>
using namespace std ;
/*vector<vector<int> > a ;
void timtapcon(vector<int> x, int n, int i, int tich) {
	if(tich>n||i>n) return ;
	if(tich==n) a.push_back(x) ;
	for(int j=i ; j<n ; j++) {
		if(n%j==0) {
			x.push_back(j) ;
			timtapcon(x,n,j,tich*j) ;
			//back
			x.pop_back() ;
		}
	}
}
void find(int n) {
	vector<int> x ;
	a.clear() ;
	timtapcon(x,n,2,1) ;
}
int main () {
	int t ; cin>>t ;
	while(t--){
		int n ; cin>>n ;
		find(n) ;
		cout<<a.size()<<endl ;
		for(auto x: a) {
			for(auto i: x) {
				cout<<i<<" " ;
			}
			cout<<endl ;
		}
	}
} */






/*
int x[1000] ;
int prime[1000] ;
int p,n,s, ok=0 ;
void setup() {
	for(int i=0 ; i<1000 ; i++) prime[i]=1 ;
	prime[0]=prime[1]=0 ;
	for(int i=2 ; i<=sqrt(1000); i++) {
		if(prime[i]) {
			for(int j=i*2 ; j<1000 ; j++) {
				prime[j]=0 ;
			}
		}
	}
}
int tim(int start, int total, int i) {
	for(int j=start ; j<=s ; j++) {
		if(prime[j]) {
			x[i]=j ;
			total+=j ;
			if(total==s&&i==n) {
				for(int k=1 ; k<=n ; k++) cout<<x[k]<<" " ;
				cout<<endl ;
			}
			else if(total<s&&i<n) tim(j,total,i+1) ;
			//back
			total-=j ;
		}
	}
}
int main () {
	setup() ;
	int t ; cin>>t ;
	while(t--) {
		cin>>p>>n>>s ;
		cout<<tim(p+1,0,1)<<endl  ;
	}
} */


/*
int luythua(int a, int n) {
	if(n==0) return 1 ;
	if(n%2==0) return luythua(a,n/2)*luythua(a,n/2) ;
	else return a*luythua(a,n/2)*luythua(a,n/2) ;
}
int tim(int m, int n,int num=1,int total=0) {
	int result=0 ;
	int q=luythua(num,n) ;
	while(total+q<m) {
		result+=tim(m,n,num+1,total+q) ;
		num++ ;
		q=luythua(num,n) ;
	}
	if(total==n) result++ ;
	return result ;
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		int m,n ; cin>>m>>n ;
		cout<<tim(m,n)<<endl ;
	}
} */





/*
void lonhon9(int n,int mot=1) {
	if(n>9) {
		cout<<"123456790" ;
		lonhon9(n-9,0) ;
		//back
		cout<<"098765432" ;
		if(mot) cout<<"1" ;
	}
	else {
		for(int i=1 ; i<=n ; i++) cout<<i ;
		for(int i=n-1 ; i>1 ; i++) cout<<i ;
	}
	cout<<endl ;
}
void nhohon9(int n) {
	if(n==1) return ;
	for(int i=1 ; i<=n ; i++) cout<<i ;
	for(int i=n-1 ; i>=1 ; i--) cout<<i ;
	cout<<endl ;
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		if(n<=9) nhohon9(n) ;
		else lonhon9(n) ;
	}
} */





/*  //l<=x^k<=r
int bin(int l, int r,int k) {
	int left=0 ;
	int right=pow(r,1.0/k)+10 ;
	while(left<right) {
		int z=1 ;
		int mid=(left+right)/2 ;
		for(int i=0 ; i<k ; i++) {
			z*=mid ;
			if(z>=l) break ;
		}
		if(z>=l) right=mid ;
		else left=mid+1 ;
	}
	int z=1 ;
	for(int i=0 ; i<k ; i++) {
		z*=left ;
		if(z>r) break ;
	}
	if(z>=l&&z<=r) return 1 ;
	else return 0 ;
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		int l,r ; cin>>l>>r ;
		for(int k=40 ; k>=1 ; k--) {
			if(bin(l,r,k)) {
				cout<<k<<endl ; break ;
			}
		}
		 }
}*/








void sapxeplai(long a[], int chiso[], int n) {
   vector<pair<long,int>> v ;
   for(int i=0 ; i<n ; i++) {
   	  v.push_back(make_pair(a[i+1],i+1)) ;
   sort(v.begin(),v.end()) ; }
   for(int i=0 ; i<v.size() ; i++)  {
   	  a[i+1]=v[i].first ;
   	  chiso[i+1]=v[i].second ;
   }
   }
int bin(long x, int l, int r,long a[]) {
	int pos=0 ;
	while(l<=r) {
		int mid=(l+r)/2 ;
		if(x==a[mid]) {
			while(x==a[mid-1]&&mid>=l) mid-- ;
			pos=mid ; break ;
		}
		else {
			if(mid>x) r=mid-1 ;
			else l=mid+1 ;
		}
	}
	return pos ;
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n,m ;
		cin>>n >>m;
		long  b ;
		long a[100000] ;
		int chiso[100000] ;
		for(int i=1 ; i<=n ; i++) {
		   cin>>a[i] ;
		   chiso[i]=i ;}
		sapxeplai(a,chiso,n) ;
		for(int i=1 ; i<=m ; i++) {
			cin>>b ;
			cout<<chiso[bin(b,0,n,a)]<<" " ;
		}
		cout<<endl ;
	}
}













