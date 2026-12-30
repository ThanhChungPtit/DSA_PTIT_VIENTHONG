#include <bits/stdc++.h>
using namespace std ;
string multiply(string a, string b) {                   //34*12=408
	int n1=a.size() ;
	int n2=b.size() ;
	string ans(n1+n2,'0') ;//khoi tao chuoi ket qua toan 0
	for(int i=n1-1 ; i>=0 ; i--) {
		int nho=0 ;
		for(int j=n2-1 ; j>=0 ; j--) {
			int so=(a[i]-'0')*(b[j]-'0')+(ans[i+j+1]-'0')+nho ;
			nho=so/10 ;
			ans[i+j+1]=(char)(so%10+'0') ;
			
		}
		ans[i]+=nho ;
	}
	while(ans[0]=='0'&&ans.size()>1) {
		ans.erase(0,1) ;//xoa ki tu 0 dau tien,chi xoa 1 ki tu
	}
	return ans ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		int n,k ; cin >>n>>k ;
		if(n==0&&k==0) cout<<"1\n" ;               //n!/(n-k)!=n*(n-1)...(n-k+1)
		else {
			int c=n-k+1 ;
			string ans="1" ;
			for(int i=c ; i<=n ; i++) {
				string tmp=to_string(i) ;
				ans= multiply(ans,tmp) ;
			}
			cout<<ans<<endl ; 
		}
	}
}
