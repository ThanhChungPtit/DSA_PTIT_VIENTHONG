#include <bits/stdc++.h>
using namespace std ;
//KTCOBAN001:so amstrong
/*bool solve(string s) {
	int n=s.length() ;
	long long d=stoll(s) ;
	long long sum=0 ;
	while(d!=0) {
		int x=d%10 ;
		sum+=pow(x,n) ;
		d/=10 ;
	}
	string s1=to_string(sum) ;
	if(s1==s) cout<<"1\n" ;
	else cout<<"0\n" ;
}
int main() {
	string s ; cin>>s ;
	solve(s) ;
}*/







/*KTCOBAN002:scp nho nhat co n chu so vs tat ca cac so la socp

bool check(long long n) {
	while(n) {
		int x=n%10 ;
		if(x!=0&&x!=1&&x!=4&&x!=9) return false ;
		n/=10 ;
	}
	return true ;
}
long long find(int n) {
	if(n%2==1) return pow(10,n-1) ;
	long long x=sqrt(pow(10,n-1))+1 ;
	while(x*x<pow(10,n)) {
		if(check(x*x)) return x*x ;
		x++ ;
	}
	return -1 ;
}
int main () {
    int n ; cin>> n ;
    cout<<find(n)<<endl ;
	
}*/







/*KTCOBAN005 :
#define mod 1000000007
typedef long long ll ;
ll modstring (string s, ll MOD) {
	ll res=0 ;
	for(char c:s) {
		res=(res*10+(c-'0'))%MOD ;
	}
	return res ;
}
ll solve(ll x, ll n) {
	ll res=1 ;
	x%=mod ;
	while(n) {
		if(n%2==1) {
			res=(res*x)%mod ;
		}
		x=(x*x)%mod ;
		n/=2 ;
	}
	return res ;
}
int main () {
	string a,b ; cin>>a>>b ;
	ll x=modstring(a,mod) ;
	ll n=modstring(b,mod-1) ;
	cout<<solve(x,n)<<endl ;
} */








/* // KTCOBAN007 :Tim m chu so dau tien trong n^k
int main () {// n^k=10^d-->d=log10(n)*k--->pow(10,m-1)*pow(10,phanthapphan) 
	long long n,k,m ; cin>>n>>k>>m ;
	double d1=k*log10(n*1.0) ;
	double d2=d1-(long long)d1 ;
	double d3=pow(10,d2) ;
	long long d4=pow(10,m-1)*d3 ;
	cout<<d4<<endl ;
}*/








/*//KTCOBAN008:cong 2 so lon
void noi(string &s1,string &s2) {
	if(s1.length()<s2.length()) swap(s1,s2) ;
	string tmp="0" ;
	for(int i=0 ; i<(s1.length()-s2.length())-1 ; i++) tmp=tmp+"0" ;
	s2=tmp+s2 ;
}
add(string s1,string s2) {
	stack<int> kq ;
	int nho=0 ;
	for(int i=s1.length()-1 ; i>=0 ; i--) {
		int x=(s1[i]-'0')+(s2[i]-'0')+nho ;
		kq.push(x%10) ;
		nho=x/10 ;
	}
	if(nho) kq.push(nho) ;
	while(!kq.empty()) {
		cout<<kq.top() ;
		kq.pop() ;
	}
	cout<<endl ;
}

int main () {
	string s1,s2 ; cin>>s1>>s2 ;
	if(s1.length()!=s2.length()) noi(s1,s2) ;
	add(s1,s2) ;
}*/








/* //KTCOBAN012:so dx gan nhat
int sodoixung(long long n) {
	long long tmp=n ;
	long long res=0 ;
	while(n) {
		res=res*10+(n%10) ;
		n/=10 ;
	}
	if(res=tmp) return 1 ;
	return 0 ;
}
void find(long long n) {
	long long left=n-1, right=n+1 ;
	while(!sodoixung(left)) left-- ;
	while(!sodoixung(right)) right-- ;
	long long d1=abs(n-left) ;
	long long d2=abs(n-right) ;
	if(d1==d2) cout<<d1<<" "<<d2<<endl ;
	else cout<<min(abs(d1-n),abs(d2-n)<<endl ;
}
int main () {
	long long n ; cin>>n ;
	find(n) ;
} */








/* //KTCOBAN015: To hop k phan tu
long long n, k, final=0 ;
long long x[100] ;
void setup() {
	for(int i=1 ; i<=k ; i++) {
		x[i]=i ;
	}
}
void sinh() {
	long long i=k ;
	while(i>=1&x[i]==n-k+i) i-- ;
	if(i==0) final=1 ;// to hop cuoi cung
	else {
		x[i]++ ;
		for(long long j=i+1 ; j<=k ; j++) {
			x[j]=x[j-1]+1 ;
		}
	}
}
int main () {
	cin>>n>>k ;
	setup() ;
	while(!final) {
		cout<<"[" ;
		for(int i=1 ; i<=k ; i++) {
			cout<<x[i] ;
			if(i!=k) cout<<" " ;
		}
		cout<<"]"<<endl ;
		sinh() ;
	}
} */







/* //KTCOBAN016: binh phuong so lon
void lonhon9(int n, bool mot=1) {
	if(n>9) {
		cout<<"123456790" ;
		lonhon9(n-9,0) ;
		cout<<"098765432" ;
		if(mot) cout<<'1' ;
	}
	else {
		if(n==1) return ;
		for(int i=1 ; i<=n ; i++) cout<<i ;
		for(int i=n-1 ; i>1 ; i--) cout<<i ;
		return ;
	}
}
void nhohon9(int n) {
	for(int i=1 ; i<=n ; i++) cout<<i ;
	for(int i=n-1 ; i>=1 ; i--) cout<<i ;
}
int main () {
	int n ; cin>>n ;
	if(n<=9) nhohon9(n) ;
	else lonhon9(n) ;
	cout<<endl ;
} */







/* //KTCOBAN017: day con lon nhat
int tongmax(int a[],int n) {
	int res=a[0] ;
	int present=a[0] ;
	for(int i=1 ; i<n ; i++) {
		present=max(a[i],present+a[i]) ;
		res=max(res,present) ;
	}
	return res ;
}
int main () {
	int n ; cin>>n ;
	int a[n] ;
	for(int i=0 ; i<n ; i++) cin>>a[i] ;
	cout<<tongmax(a,n) <<endl ;
}*/







/* //KTCOBAN018:uoc luy thua 2 max
long long find(long long n) {
	long long sum=0 ;
	while(n>=2) {
		n/=2 ;                                      //
		sum+=n ;
	}
	return sum ;
}
int main () {
	long long n ; cin>>n ;
	cout<<find(n)<<endl ;
}*/









/* //KTCOBAN119:Liet ke cac so tu 0-n co k bit 0
bool bincheck(int n,int k) {
	int dem=0 ;
	while(n) {
		if(n&1==0) dem++ ;
	    n>>=1 ;	
	}
	return dem==k ;
}
int main () {
	int n , k ; cin>>n>>k ;
	int dem=0 ;
	for(int i=0 ; i<=n ; i++) {
		if(bincheck(i,k)) dem++ ;
	}
	cout<<dem<<endl ;
} */









/* //KTCOBAN020 :
long long MAX(long long n) {
	if(n==0) return 1 ;
	if(n<10) return n ;
	return max(MAX(n/10)*(n%10),MAX(n/10-1)*9) ;
}
int main () {
	long long n ; cin>>n ;
	cout<<MAX(n)<<endl ;
} */









/* //KTCOBAN021:tim so min lon hon hoac bang n ma chi toan chu so A va B

#define MAX 1000000000000000001
long long find(long long n,int x,int y ,int demx,int demy,int sochuso,long long result) {
	if(result>MAX||demx+demy>sochuso+2) return MAX ;
	if(demx==demy&&result>=n) return result ;
	return min(find(n,x,y,demx+1,demy,sochuso,result*10+x),find(n,x,y,demx,demy+1,sochuso,result*10+y)) ;
}
long long findnumber(long long n, int x, int y) {
	long long result=0 ;
	int demx=0,demy=0 ;
	int sochuso=floor(log10(n))+1 ;
	if(x==y) {
		while(result<n) {
			result=result*10+x ;
		}
		return result ;
	}
	return find(n,x,y,demx,demy,sochuso,result) ;
}
int main () {
	long long n ; cin>>n ;
	int x, y ; cin>>x>>y ;
	cout<<findnumber(n,x,y)<<endl ;
} */








/* //KTCOBAN022:socola
int main () {
	int socola, sovodoi, sotien ;
	cin>>socola>>sovodoi>>sotien ;
	int count=0 ;
	int sovodangco=0 ;
	while(sotien>=socola) {
		count++ ;
		sotien-=socola ;
		sovodangco++ ;
		if(sovodangco==sovodoi) {
			count++ ;
			sovodangco=1 ;
		}
	}
	cout<<count<<endl ;
} */






/* KTCOBAN025: so catalan thu n
int main(){
	ll c[32] = {0};
	c[0] = 1;
	for(int k = 1; k <= 31; k++){
		for(int i = 0; i <= k - 1; i++){
			c[k] += c[i] * c[k - 1 - i];
		}
	}

	int t;
	cin >> t;
	while(t--){
		int n;	cin >> n;
		cout << c[n] << endl;
	}
}







/* //KTCOBAN101: so lan xuat hien cua 0-9
int main () {
	long long a,b ; cin>>a>>b ;
	int arr[10] ={0} ;
	if(a>b) swap(a,b) ;
	if(a==0) arr[0]=1 ;
	for(long i=a ; i<=b ; i++) {
		long long n=i ;
		while(n) {
			int tmp=n%10 ;
			arr[tmp]++ ;
			n/=10 ;
		}
	for(int i=0 ; i<10 ; i++) {
		cout<<arr[i] ;
		if(i<9) cout<<" " ;
	}
	}
	cout<<endl ;
}*/







/* //KTCOBAN104:Nham so
int Min(string n) {
	for(int i=0 ; i<n.length() ;i++) {
		if(n[i]=='5') n[i]='3' ;
	}
	return stoi(n) ;
}
int Max(string n) {
	for(int i=0 ; i<n.length() ; i++) {
		if(n[i]=='3') n[i]='5' ;
	}
	return stoi(n) ;
}
int main () {
	string a,b ; cin>>a>>b ;
	cout<<Min(a)+Min(b) ;
	cout<<Max(a)+Max(b) <<endl;
} */








/* //KTCOBAN105:noi day 
#define mod 1000000007
int mintime(int a, vector<long long> day) {
	int summin=0 ;
	while(day.size()>1) {
		sort(day.begin(),day.end()) ;
		long long shortest_1=day[0] ;
		long long shortest_2=day[1] ;
		summin+=(shortest_1+shortest_2)%mod ;
		day.erase(day.begin(),day.begin()+2) ; //xoa 2 phan tu dau
		day.push_back(shortest_1+shortest_2) ;
	}
	return summin%mod ;
}
int main () {
	int a ; cin>>a ;
	vector<long long> day(a) ;
	for(int i=0 ; i<a ; i++) cin>>day[i] ;
	if(day.size()==1) cout<<day[0]%mod<<endl ;
	else {
		long long result=mintime(a,day) ;
		cout<<result<<endl ;
	}
}*/






/* KTCOBAN 107:Luy thua ma tran
#define mod 1000000007
int n,k ; 
long long a[11][11] ;
long long tmp[11][11] ;
void mulmatrix(long long a[11][11], long long b[11][11]) {
	long long c[11][11]={0} ;
	for(int i=0 ; i<n ; i++) {
		for(int j=0 ; j<n ; j++) {
			for(int k=0 ; k<n ; k++) {
				c[i][j]+=(a[i][k]%mod)*(b[k][j]%mod) ;
				c[i][j]%=mod ;
			}
		}
	}
	for(int i=0 ; i<n ; i++) {
		for(int j=0 ; j<n ; j++) {
			a[i][j]=c[i][j] ;
		}
	}
}
void powmatrix(long long a[11][11],int k) {
	if(k==1) return ;
	powmatrix(a,k/2) ;
	mulmatrix(a,a) ;
	if(k%2==1) mulmatrix(a,tmp) ;
}
int main () {
	cin>>n>>k ;
	for(int i=0 ; i<n ; i++) {
		for(int j=0 ; j<n ; j++) {
			cin>>a[i][j] ;
			tmp[i][j]=a[i][j] ;
		}
	}
	powmatrix(a,k) ;
	for(int i=0 ; i<n ; i++) {
		for(int j=0 ; j<n ; j++) {
			cout<<a[i][j]<<" " ;
		}
		cout<<endl ;
	}
} */





/* // KTCOBAN201:password
int main () {
	freopen("password.in","r",stdin) ;
	freopen("res.out","w",stdout) ;
	string s ;
	while(cin>>s) {
		bool lower=false ;
		bool upper=false ;
		bool digit=false ;
		bool punct=false ;
		bool near = true ;
		if(s.length()<8) cout<<"INVALID\n" ;
		else {
			for(int i=0 ; i<s.length() ; i++) {
				if(islower(s[i])) lower=true ;
				else if(isupper(s[i])) upper=true ;
				else if(isdigit(s[i])) digit=true ;
				else if(ispunct(s[i])) punct=true ;
			}
			for(int i=0 ; i<s.length()-1 ; i++) {
				if(s[i]==s[i+1]) {
					near=false ; break ;
				}
				if(lower&&upper&&digit&&punct&&near) cout<<"VALID\n" ;
				else cout<<"INVALID\n" ;
			}
		}
	}

} */






/* //KTCOBAN215 : tinhgia tri bieu thuc so lon
string multiply(string a, string b) {
	int n1=a.length() ;
	int n2=b.length() ;
	string ketqua(n1+n2,'0') ; //khoi tao mang toan 0
	for(int i=n1-1 ; i>=0 ; i--) {
		int nho=0 ;
		for(int j=n2-1 ; j>=0 ; j--) {
			int x=(a[i]-'0')*(b[j]-'0')+(ketqua[i+j+1]-'0')+nho ;
			ketqua[i+j+1]=(char)x%10 ;
			nho/=10 ;
		}
		ketqua[i]+=nho ;
	}
	while(ketqua[0]=='0'&&ketqua.size()>1) {
		ketqua.erase(0,1) ;
	}
	return ketqua ;
}
int main () {  //n!/(n-k)!
   int n,k ; cin>>n>>k ;
   if(n==0&&k==0) cout<<"1\n" ;
   else {
   	int c=n-k+1 ;
   	string ans="1" ;
   	for(int i=c ; i<=n ; i++) {
   		string tmp=to_string(i) ;
   		ans=multiply(ans,tmp) ;
	   }
	   cout<<ans<<endl ;
   }
	
} */




  //KT_T001:2^n * n!
vector<int> s[1005] ;
int a[100001] ;//luu ket qua
void solve() {
	long long m=1, carry=0, q ;
	a[0]=1 ;
	for(int i=1 ; i<1000 ; i++) {
		for(long long j=0 ; j<m ; j++) {
			q=i*a[j]*2+carry ;
			a[j]=q%10 ;
			carry=q/10 ; }
			while(carry>0) {
				a[m]=carry%10 ;
				m++ ;
				carry/=10 ;
			}
			for(int j=m-1 ; j>=0 ; j--) {
				s[i].push_back(a[j]) ;
			}
		}
	}
int main () {
	solve() ;
	int n ; cin>>n ;
	if(n==0) cout<<"1\n" ;
	else {
		for(auto x :s[n]){ cout<<x ; }
		cout<<endl ;
	}
	 
} 



/* //KTBDS001 : So cach bieu dien so n
#define mod 1000000007
int count(int n) {
	vector <int> dp(n+1,0) ;// mang dong luu so cach
	dp[0]=1 ;
	for(int i=1 ; i<n ; i++) {
		for(int j=i ; j<=n ; j++) {//neu tao duoc tong i thi co the tao duoc tong i+j
			dp[j]=(dp[j]+dp[j-i])%mod ;
		}
	}
	return dp[n] ;
}

int main () {
	int n ; cin>>n ;
	cout<<count(n)<<n ;
}*/




 /*  //KTBISEARCH001: tim vi tri cua b trong a
int binsearch(int a[],int l,int r,int x) {
	while(l<=r) {
	    int mid=(l+r)/2 ;
		if(a[mid]==x&&a[mid-1]!=x) return 1 ;
		else {
			if(a[mid]<x) l=mid+1 ;
			else r=mid-1 ;
		}
	}
	return 0 ; 
}
int main () {
	int n, m ; cin>>n>>m ;
	int a[n],b[m] ;
	for( int i=0 ; i<n ; i++) cin>>a[i] ;
	for(int j=0 ; j<m ; j++) cin>>b[j] ;
	for(int i=0 ; i<m ; i++) {
		if(binsearch(a,0,n-1,b[i])) {
			cout<<binsearch(a,0,n-1,b[i])+1<<" " ;
		}
		else cout<<"0 " ;
	}
	cout<<endl ;
}  */



/* //KTBISEARCH002 :
void sapxeplai(int a[], int chiso[] , int n) {
	vector<pair<long long,int>> vp ;
	for(int i=0 ; i<n ; i++) {
		vp.push_back(make_pair(a[i+1],i+1)) ;
	}
	sort(vp.begin(),vp.end()) ;
	for(int i=0 ; i<vp.size() ; i++) {
		a[i+1]=vp[i].first ;
		chiso[i+1]=vp[i].second ;
	}
}
int binsearch(int x, int a[],int l, int r) {
    while(l<=r) {
    	int mid=(l+r)/2 ;
    	if(a[mid]==x) {
    		while(a[mid-1]==x&&mid>=l) { mid--;} 
    		return mid ; break ;
    		}
    	else {
    		if(a[mid]>x) r=mid-1 ;
    		else l=mid+1 ;
		}
	}
	return 0 ;
}
int main () {
	int n,m ; cin>>n>>m ;
	long b ;
	int a[max] ; int chiso[max] ;
	for (int i=1 ; i<=n ; i++) cin>>a[i] ;
	sapxeplai(a,chiso,n) ;
	for(int i=1 ; i<=m ; i++) { cin>>b ;
		cout<<chiso[binsearch(b,a,0,n-1)]<<" " ;
	}
	cout<<endl ;
} */  





/* //KTBIN2DC : chuyen he nhi phan thanh thap phan
long long hethapphan(string s) {
	long long tmp=1 ;
	long long sum=0 ;
	for(int i=s.length()-1 ; i>=0 ; i--) {
		if(s[i]=='1') {
			sum+=tmp ;
		}
		tmp<<=1 ;
	}
    return sum ;
 }
int main () {
	string s ; cin>>s ;
	cout<<hethapphan(s)<<endl ;
} */




/* //KTCOVUA002: Queen
int cot[100],d1[100],d2[100] ;
int cnt=0 ; int n ;
void Try(int i) {
	for(int j=1 ; j<=n ; j++) {
		if(cot[j]==1&&d1[i-j+n]==1&&d2[i+j-1]==1) {
			cot[j]=d1[i-j+1]=d2[i+j-1]=0 ;
			if(i==n) cnt++ ;
			 else Try(i+1) ;
		}
		cot[j]=d1[i-j+n]=d2[i+j-1]=1 ;
	}
}
int main () {
	cin>>n ;
	for(int i=0 ; i<100 ; i++) {
		cot[i]=d1[i]=d2[i]=1 ;
	}
	Try(1) ;
	cout<<cnt<<endl ;
}  */









/*  //KTDAYSO001:Day cap so cong
int main () {
	int n ; cin>>n ;
	int a[n] ;
	int cnt=0 ;
	for(int i=0 ; i<n ; i++) cin>>a[i] ;
	int d=a[1]-a[0] ;
	for(int i=1 ; i<n ; i++) {
		if(a[i]!=a[0]+i*d) { cnt++ ; break ;}
	if(cnt) cout<<"NO\n" ;
	else cout<<"YES\n" ;
	}
} */








/* //KTDAYSO005: So phan tu khac nhau cua mang
void duyet(int a[], int n) {
	int cnt=0 ;
	if(a[0]!=a[1]) cnt++ ;
	if(a[n-1]!=a[n-2]) cnt++ ;
	for(int i=1 ; i<n-1 ; i++) {
		if(a[i]!=a[i-1]&&a[i]!=a[i+1]) cnt++ ;
	}
	cout<<cnt<<endl ;
}
int main () {
	int n ; cin>>n ;
	int a[n] ;
	for(int i=0 ; i<n ; i++) cin>>a[i] ;
	sort(a,a+n) ;
	duyet(a,n) ;
} */








/*    // KTDAYSO008 - Phân chia dãy so thanh 2 day gan =nhau
// idea: QUY HOACH DONG AO VCL
int n , a[100];
map<int,int>dp;
long long sum,sum2,ans;

int main(){
    int t ;
    cin >> t;
    while(t--){
        cin >> n;
        sum=0;ans=INT_MAX;
        for(int i=1; i<=n; ++i)cin >> a[i],sum+=a[i];
        sum2 = sum/2;
        for(int i=1; i<=sum2; ++i)dp[i]=0;
        dp[0]=1;
        for(int i=1; i<=n; ++i){
            for(int j=sum2; j>=a[i]; --j){
                if(dp[j-a[i]]==1)dp[j]=1;
            }
        }
        for(int i=0; i<=sum2; ++i){
            if(dp[i]==1)ans=min(ans,abs(sum-2*i));
        }
        cout << ans;
        cout << '\n';
    }
    return 0;
} */






/* // KTDEC2BIN:chuyen he10 sang he 2
int main () {
	long long n ; cin>>n ;
	stack<int> bin ;
	while(n) {
		bin.push(n%2) ;
		n/=2 ;
	}
	while(!bin.empty()) {
		cout<<bin.top() ;
		bin.pop() ;
			}
			cout<<endl ;
} */







/* KTDT001:so cach Bieu dien n thanh tong cua 2 so tu nhien lien tiep tro len
int countways(long long n) {
	int cnt=0 ; long long i=1 ;
	while(i*(i+1)/2<n) {
		long long remain=n-i*(i+1)/2 ;
		if(remain%(i+1)==0) cnt++ ;
		i++ ;
	}
	return cnt ;
}
int main () {
	long long n ; cin >>n ;
	cout<<countways(n)<<endl ;
} */






/* //KTDT008 :l<=x^k<=r
int luythuamax(long long l, long long r, int k) {
	long long left=0 ;
	long long right=(pow(r,1.0/k)+10) ;
	while(left<right) {// tim x^k>=l
		long long mid=(left+right)/2 ;
		long long z=1 ;
		for( int i=0 ; i<k ;i++) {
			z*=mid ;
			if(z>=l) break ;
		}
		if(z>=l) right=mid ;
		else left=mid+1 ;
	}
	//ktra xem x^k co nho hon r
	long long z=1 ;
	for(int i=0 ; i<k ; i++) {
		z*=left ;
		if(z>r) break ;
	}
	if(z>=l&&z<=r) return 1 ;
	else return 0 ;
}
int main () {
	 long long l, r ; cin>>l>>r ;
	 for(int k=40 ; k>=1 ; k--)
	 if(luythuamax(l,r,k)) {
	 	cout<<k<<endl ;
	 	break ;
	 }
	
} */







/* //KTFIBO001:tim so thu n ko thuoc day fibo
int kothuocfibo(int n) {
	int prevprev=1, prev=2, curr=3 ;
	while(n) {
		prevprev=prev ;
		prev=curr ;
		curr=prevprev+prev ;
		n-=(curr-prev-1) ;
	}
	n=n+(curr-prev-1) ;
	return n+prev ;
}
int main () {
	int n ; cin>>n ;
	cout<<kothuocfibo(n)<<endl ;
}*/







/* // KTFIBO002:tong cac so fibo chan ko vuot qua n 
void summax(long long n, long long sum) {
	long long f[100] ;
	f[0]=0 ; f[1]=1 ;
	for(int i=2 ; i<=92 ; i++) f[i]=f[i-1]+f[i-2] ;
	for(int i=0 ; i<=92 ; i++) {
		if(f[i]%2==0&&f[i]<=n) sum+=f[i] ;
		if(f[i]>n) break ;
	}
	cout<<sum<<endl ;
}
int main () {
	long long n ; cin>>n ;
	long long sum=0 ;
	summax(n,sum) ;
} */






/* // KTFIBO003: so nguyen nho nhat lon hon n ko thuoc day fibo
long long fibo[45] ;
void fibonaci() {
	for(int i=2 ; i<=40 ; i++) fibo[i]=fibo[i-1]+fibo[i-2] ;
}
bool check(long long n) {
	for(int i=2 ; i<=40 ; i++ ) {
		if(fibo[i]==n) return true ;
	}
	return false ;
}
int main () {
	fibo[0]=0 ; fibo[1]=1 ;
	fibonaci() ;
	long long n ; cin>>n ;
	long long i=n+1 ;
	while(check(i)) i++ ;
	cout<<i<<endl ;
}  */





/* //KTFIBO004:tim cap fibo thoa man a+b=n
void chenso(int n, set<int> &fibo) {
	int f0=0, f1=1 ;
	fibo.insert(f0) ;
	fibo.insert(f1) ;
	while(f1<n) {
		int tmp=f0+f1 ;
		fibo.insert(tmp) ;
		f0=f1 ;
		f1=tmp ;
	}
}
void capfibo(int n) {
	set<int> fibo ;
	chenso(n,fibo) ;
	for(int i=0 ; i<n ; i++) {
		if(fibo.count(i)&&fibo.count(n-i)) {
			cout<<i<<" "<<n-i ;
			break ;
		}
	}
	cout<<endl ;
}
int main () {
	int n ; cin>>n ;
	capfibo(n) ;
} */






/* //KTFIBO005: phan tich n thanh tong cua cac so fibo ko lien tiep
int fibo[45] ;
int find(int n) {
	int a[n+1]={0} ;
	a[0]=1 ;
	for(int i=0 ; i<=40 ; i++) {
		for(int j=n ; j>=fibo[i]; j--) {
			a[j]=a[j]+a[j-fibo[i]] ;
		}
	}
	return a[n] ;
}
int main () {
	fibo[0]=0 ; fibo[1]=1 ;
	for(int i=2 ; i<=40 ; i++) fibo[i]=fibo[i-1]+fibo[i-2] ;
	int n ; cin >>n ;
	cout<<find(n)<<n ;
} */






/* KTFIAITHUA001:giai thua so lon
#define mod 10000
void display(int s[],int sopt) {
	for(int i=sopt-1 ; i>=0 ; i--) {// dam bao moi phan tu luu 4 chu so
		if(i<sopt-1&&mod>10&&s[i]<1000) cout<<"0" ;
		if(i<sopt-1&&mod>10&&s[i]<100) cout<<"0" ;
		if(i<sopt-1&&mod>10&&s[i]<10) cout<<"0" ;
		cout<<s[i] ;
	}
	cout<<endl ;
}
void nhan(int s[],int &sopt, int x) {
	int carry=0 ;
	for(int i=0 ; i<sopt ; i++) {
		int q=s[i]*x+carry ;
		s[i]=q%mod ;//mot phan tu cua s luu 4 chu so
		carry=q/mod ;
	}
	while(carry) {
		s[sopt++]=carry%mod ;
		carry/=mod ;
	}
}
void giaithua(int n) {
	int s[100000] ;
	int sopt=1 ; s[0]=1 ;
	for(int i=2 ; i<=n ; i++) {
		nhan(s,sopt,i) ;
	}
	display(s,sopt) ;
}
int main () {
	int n ; cin>>n ;
	giaithua(n) ;
} */







/* //KTGIAITHUA002: tim so x min sao cho x! co n so 0 o cuoi
bool check(long long mid, long long n) {//dem so 0 o cuoi x!
	long long tmp=mid ;
	long long i=5 ;
	int count=0 ;
	while(i<=tmp) {
		count+=tmp/i ;
		i*=5 ;
	}
	return count>=n ;
}
int findsum(int n) {
	if(n==1) return 5 ;
	long long left=0, right=5*n ;
	while(left<right) {
		long long mid=(right+left)/2 ;
		if(check(mid,n)) right=mid ;// thu hep khoang(co the con sokhac nho hon)
		else left=mid+1 ;// mo rong khoang
	}
	return left ;
}
int main () {
	long long n ; cin>>n ;
	cout<<findsum(n)<<endl ;
} */




/* //KTGIAITHUA003: dem so 0 o cuoi n!
int demso0(int n) {
	int cnt=0 ;
	long long i=5 ;
	while(n/i>=1) {
		cnt+=n/i ;
		i*=5 ;
	}
	return cnt ;
}
int main () {
	long long n ; cin>>n ;
	cout<<demso0(n)<<endl ;
} */






/* //KTGTBT003:bieu thuc can giai thua
int main () {
	int n ; cin>>n ;
	int gt=1 ;
	float tong=0.0 ;
	for(int i=1; i<=n ; i++) { // duyet tu can 1 den can n
		gt*=i ;
		tong=pow((gt+tong),(1.0/(i+1))) ;//cong voi can giai thua
	}
	cout<<fixed<<setprecision(3)<<tong<<endl ;//lay 3 chu so sau dau phay
} */









/* //KTHOANVI001: Liet ke cac hoan vi cua n phan tu
int n ;
int x[15] ; // luu cac hoan vi
bool check[15]={0} ;
void Try(int i) {
	for(int j=1 ; j<=n ; j++){ // duyet cac phan tu tu 1 den n
	   if(check[j]==0) {
	   	x[i]=j ;
	   	check[j]=1 ;// phan tu j da duoc su dung
	   }
	   else continue ;
	   if(i<n) Try(i+1) ;
	   //Back
	   if(i==n) {
	   	for(int h=1 ; h<=n ; h++) {
	   		cout<<x[h]<<(h<n? " ":"\n") ;
		   }
	   }
	   check[j]=0 ;
	}
}
int main () {
    cin>>n ;
	Try(1) ;
} */






/* //KTLUYTHUA001: tinh a^n
long long nhan(long long size, long long res[], long long a) {
	long long nho=0 ;
	for(int i=0 ; i<size ; i++) {
		long long q=res[i]*a+nho ;
		res[i]=q%10 ;
		nho=q/10 ;
	}
	while(nho) {
		res[size++]=nho%10 ;
		nho/=10 ;
	}
	return size ;
}
void build(long long a, long long n) {
	if(a==0) { cout<<"0\n" ; return  ; }
	if(n==0) { cout<<"1\n" ; return ; }
	long long res[100000] ; //luuket qua ;
	long long size=0 ;
	long long tmp=a ; 
	while(tmp) {//truong hop toi thieu n=1
		res[size++]=tmp%10 ;
		tmp/=10 ;
	}
	for(int i=2 ; i<=n ; i++) {
		size=nhan(size,res,a) ;
	}
	for(long long i=size-1 ; i>=0 ; i--) cout<<res[i] ;
	cout<<endl ;
}
int main () {
	long long a,n ; cin>>a>>n ;
	build(a,n) ;
}  */







/* // KTNGTO001: liet ke cac so nguyen to<=n ma cac chu so la so ngto
bool nt(int n) {
	if(n<=1) return false ;
	for(int i=2 ; i<=sqrt(n) ; i++) {
		if(n%i==0) return false ;
	}
	return true ;
}
bool checknt(int n) {
	int demso=0 ;
	int demsonguyento=0 ;
	while(n) {
		int q=n%10 ;
		if(nt(q)) demsonguyento++ ;
		n/=10 ;
		demso++ ;
	}
	if(demso==demsonguyento) return true ;
	else return false ;
}
void dem(int n) {
	int cnt=0 ;
	for(int i=2 ; i<=n ; i++) {
		if(nt(i)&&checknt(i)) cnt++ ;
	}
	cout<<cnt<<endl ;
}
int main () {
	int n ; cin>>n ;
	dem(n) ;
} */






/* //KTNGTO002: liet ke cac so nt tu l den r
int main () {
	int l,r ; cin>>l>>r ;
	if(l>r) swap(l,r) ;
	bool prime[100000];
	memset(prime,true,sizeof(prime)) ;
	for(int i=2 ; i<=sqrt(100000) ; i++) {
		if(prime[i]==true) {
			for(int j=2*i ; j<=r ; j+=i) prime[j]=false ;
		}
	}
	int cnt=0 ;
	for(int i=max(l,2) ; i<=r ; i++) {
		if(prime[i]==true) {
			cnt++ ;
		}
	} 
	cout <<cnt<<endl ; }   */










/* KTNGTO003: Nguyen to tong
bool check(int n) {
	for(int i=3 ; i<=sqrt(n) ; i+=2) {
		if(n%i==0) return false ;
	}
	return true ;
}
int main () {
	int n ; cin>>n ;
	if(n<=4) cout<<"5\n" ;
	else {
		if(n%2==0) n++ ;
		while(n) {
			if(check(n)&&check(n-2)) break ;
			n+=2 ;
		}
		cout<<n<<endl ;
	}
}	*/







/* //KTNGTO004 :uoc nguyen to max
int prime(int n) {
	while(n%2==0) n/=2 ;
	int res=2 ;
	for(int i=3 ; i<=sqrt(n) ; i+=2) {
		while(n%i==0) {
			res=i ;
			n/=i ;
		}
	}
	if(n!=1) return n ;
	else return res ;
}
int main () {
	int n ; cin>>n ;
	cout<<prime(n)<<endl ;
} */








/* // KTNGTO005 : tong cac uoc nguyen to max cua cac so nho hon n
int tonguocnguyento( int n) {
	int sum=0 ;
	int prime[n+1] ;
	memset(prime,0,sizeof(prime)) ;
	int max=n/2 ;
	for(int i=2 ; i<=max ; i++) {
		if(prime[i]==0) {
			for(int j=i*2 ; j<=n ; j+=i) prime[j]=i ;
		}
	}
	for(int i=2 ; i<=n ; i++) {
		if(prime[i]) sum+=prime[i] ;
		else sum+=i ;
	}
	return sum ;
}
int main () {
	int n ; cin>>n ;
	cout<<tonguocnguyento(n)<<endl ;
}*/









/* //KTNGTO006 :so dac biet lon nhat uoc lon nhat lon hon can cua no
int p[1000005];

void sieve(){
	for(int i = 2; i <= 1e6; i++){
		p[i] = i;
	}
	p[1] = 0;

	for(int i = 2; i <= 1e6; i++){
		if(p[i] == i){
			for(int j = i; j < 1e6; j += i){
				p[j] = i;
			}
		}
	}
} 

int main(){
	sieve();

	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		for(int i = n; i >= 0; i--){
			if(p[i] > sqrt(i)){
				cout << i << endl;
				break;
			}
		}
	}
} */








/* // KTNGTO007: tim so co uoc so nguyen to max trong doan tu l-r
bool sont(int n) {
	if(n<=1) return false ;
	for(int i=2 ; i<=sqrt(n) ; i++) {
		if(n%i==0) return false ;
	}
	return true ;
}
int main () {
	int l,r ; cin>>l>>r ;
	for(int i=r ; i>=l ; i--) {
		if(sont(i)) {
			cout<<i<<endl ;
			break ;
		}
	}
} */







/*  //KTNGTO008: tap n so nguyen to lon hon p va co sum=s                      //dequi
int x[1000] ;
int prime[1005] ;
int p,n , s ; int ok=0 ;
void sangsonguyento() {
	prime[0]=prime[1]=0 ;
	for(int i=2 ; i<=1000 ; i++) prime[i]=1 ;
	for(int i=2 ; i<=sqrt(1000) ; i++) {
		if(prime[i]) {
			for(int j=i*2 ; j<=1000 ; j+=i) prime[j]=false ;
		}
	}
}
void find(int i,int start, int total) {
	for(int j=start ; j<=s; j++) {
		if(prime[j]) {
			x[i]=j ; total+=j ;
			if(total==s&&i==n) {
				ok=1 ;
				for(int i=1 ; i<=n ; i++) cout<<x[i]<<" " ;
				cout<<endl ; 
			}
			else if(total<s&&i<n) find(i+1 ,j+1,total) ;
			//back
			total-=j ;
		}
	}
}
int main () {
    sangsonguyento() ;
	int p,n,s ;cin>>p>>n>>s ;
	find(1,p+1,0) ; //0 la total
	if(ok==0) cout<<"-1\n" ;
} */








/* //KTNHIPHAN001:dem so xau nhi phan tu s1-s2
long long transfer(string s, int n) {
	long long sum=0 ;
	for(int i=0 ; i<n ; i++) {
		if(s[i]=='1') sum|=1<<(n-i-1) ;
	}
	return sum ;
}
int main () {
	int n ; cin>>n ;
	string s1,s2 ; cin>>s1>>s2 ;
	long long d1=transfer(s1,n) ;
	long long d2=transfer(s2,n) ;
	if(d1==d2) cout<<"0\n" ;
	else cout<<((d1<d2)? d2-d1-1:d1-d2-1)<<endl ;
} */







/* //KTSTACK001:ktra day ngoac dung
int main () {
	string s ; cin>>s ;
	stack<char> x ;
	for(int i=0 ; i<s.length();i++) {
		if(s[i]=='['||s[i]=='{'||s[i]=='(') x.push(s[i]) ;
		else {
			if(x.empty()) {
				cout<<"NO\n" ; break ;
			}
			else {
				if(s[i]==')'&&x.top()=='(') x.pop() ;
				if(s[i]==']'&&x.top()=='[') x.pop() ;
				if(s[i]=='}'&&x.top()=='{') x.pop() ;
 			}
		}
	}
	if(x.empty()) cout<<"YES\n" ;
	else cout<<"NO\n" ;
}
*/







/* //KTSTACK007: sua lai dau ngoac
int main () {
	string s ; cin>>s ;
	int dem=0 ;
	stack<char> t ;
	for(char x:s) {
		if(x=='(') t.push(x) ;
		else {
			if(t.empty()) {
				t.push('(') ;
				dem++ ;
			}
			else t.pop() ;
		}
	}
	cout<<dem+t.size()/2<<endl ;
} */








/* //KTSTRING001 :
int main () {
	int t ; cin>>t ;
	cin.ignore(1) ;
	while(t--) {
		vector<string> v ;
		string s ; getline(cin,s) ;
		stringstream ss(s) ;   //parent="  " , child="  "
		string word ;
		while(getline(ss,word,'"')) {
			v.push_back(word) ;
		}
		string s1=v[1] ;
		string s2=v[3] ;
		int ans=s2.find(s1) ;
		cout<<ans<<endl ;
	}
} */








/* //KTSTRING002: xau thoi gian
int main () {
	string time ; cin>>time ;
	string equal ; cin>>equal ;
	string s ; cin>>s ;//"??:??"
	if(s[1]=='?') {
		if(s[2]>='0'&&s[2]<='3'||s[2]=='?') s[1]='2' ;
		else s[1]='1' ;
	}
	if(s[2]=='?'){
		if(s[1]=='2') s[2]='3' ;
		else s[2]='9' ;
	}
	if(s[4]=='?') s[4]='5' ;
	if(s[5]=='?') s[5]='9' ;
	cout<<s<<endl ;
} */









/* KTTAPCON001:
int main () {
	int n ; cin>>n ;
	vector<int> a ;
	vector<int> b ;
	for(int i=0 ; i<n ; i++){
	 cin>>a[i] ; b[i]=1 ;
	sort(a.begin(),a.end()) ;
	int j=0 ;
	for(int i=0 ; i<n-1 ; i++) {
		if(a[i]==a[i+1]) b[j]++ ;
		else j++ ;
	}
	int count=1 ;
	for(int i=0 ; i<=j ; i++) count*=(b[i]+1) ;
	cout<<count-1<<"[" ;
	for(int i=0 ; i<n ; i++) {
		cout<<a[i] ;
		if(i<n-1) cout<<", " ;
	}
	cout<<"]" ;
	cout<<endl ;
} */







/* KTTGBT002: tinh x^i/i!
void tong(float x, int n) {
	int count=1 ;
	float result=0 ;
	for(int i=1 ; i<=n ; i++) {
		result+=(pow(x,i)/count) ;
		count*=(i+1) ;
	}
	cout<<fixed<<setprecision(3)<<result<<endl ;
}
int main () {
	float x ; cin>>x ;
	int n ; cin>>n ;
	tong(x,n) ;
} */







/* //KTTONG001: tinh tong cac so le tu l-r 
int tongle(int n) {
	int tich=(n+1)/2 ;
	int sum=tich*tich ;
	return sum ;
}
int main () {
	int l,r ; cin>>l>>r ;
	cout<<tongle(r)-tongle(l-1) ;
} */








/* KTTONG002: tinh tong cac so tu l-r
int main () {
	int l,r ; cin>>l>>r ;
	int ssh=(r-l)+1 ;
	int s=(r+l)*ssh/2 ;
	cout<<s<<endl ;
} */







/* // KTTONG004: so cach bieu dien m=x1^n+x2^n...
long long luythua(long long num,int n) {
	if(n==0) return 1 ;
	if(n%2==0) return luythua(num,n/2)*luythua(num,n/2) ;
	else return num*luythua(num,n/2)*luythua(num,n/2) ;
}
int tong(int m, int n , long long num=1, long long total=0) {                      //dequi
	int result=0 ;
	long long x=luythua(num,n) ;//20
	while(total+x<m) {
		result+=tong(m,n,num+1,total+x) ;
		//back
		num++ ;//ghi nhan
		x=luythua(num,n) ;//ghi nhan
	}
	if(total+x==m) result++ ;
	return result ;
}
int main() {
	long long m; int n ; cin>>m>>n ;
	cout<<tong(m,n) <<endl ;
} */







/* //KTUOCSO001:tinh tong cac uoc so cua n
int main () {
	long long n ; cin>>n ;
	long long sum=1 ;
	for(int i=2 ; i<=sqrt(n) ; i++) {
		if(n%i==0) sum+=i ;
		if(i*i!=n) sum+=(n/i) ;
	}
	cout<<sum<<endl ;
}*/







/* KTUOCSO004:tich cua cac uoc nt co nho hon n hay ko
bool check(long long n) {
	long long m=n ; long long tmp=1 ;
	for(int i=2 ; i<=sqrt(n) ; i++) {
		if(n%i==0) {
			tmp*=i ;
			while(n%i==0) n/=i ;
		}
	}
	if(n!=1) tmp*=n ;
	if(tmp<n) return true ;
	else return false ;
}
int main () {
	long long n ; cin >>n ;
	cout<<check(n)<<endl ;
} */







/* KTNGTO002:tinh so uoc nguyen to cua n 
int check(long long n) {
	int cnt=0 ;
	int i=2 ;
	while(n>1) {
		if(n%i==0) {
			cnt++ ;
			while(n%i==0) n/=i ;
		}
		else i++ ;
	}
	return cnt ;
}
int main () {
	long long n ; cin>>n ;
	cout<<check(n)<<endl ;
}*/






/* //KTUOCSO005: phan tich so thanh tich cac so nguyen to
int main () {
	long long n ; cin>>n ;
	map<int,int> mp;
	while(n%2==0) {
		mp[2]++ ;
		n/=2 ;
	}
	while(n%3==0) {
		mp[3]++ ;
		n/=3 ;
	}
	for(int i=5 ; i<=sqrt(n) ; i+=6) {
		while(n%i==0) {
			mp[i]++ ;
			n/=i ;
		}
		while(n%(i+2)==0) {
			mp[i+2]++ ;
			n/=(i+2) ;
		}
	}
	if(n>2) mp[n]++ ;
	cout<<mp.size()<<endl ;
	for(auto x:mp) {
		cout<<x.first<<" "<<x.second<<endl ;
	}
} */











/* //KTUOCSO003:so hoan hao
int main () {
	long long n ; cin>>n ;
	long long sum=1 ;
	for(int i=2 ; i<=sqrt(n) ;i++) {
		if(n%i==0) sum+=i ;
		if(i*i!=n) sum+=n/i ;
		
	}
	if(sum==n) cout<<"1\n" ;
	else cout<<"0\n" ;
} */








/* // KTUOCSO006: so ban be
long long sum(long long n) {
	long long tong=0 ;
	for(int i=2 ; i<=sqrt(n) ; i++) {
		if(n%i==0) {
			if(i*i==n) {
				tong+=i ;
			}
			else {
				tong+=i+n/i ;
			}
		}
	}
	return tong+1 ;
}
bool sobanbe(long long a, long long b) {
	return(sum(a)==b&&sum(b)==a) ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long a,b ;
		cin >>a>>b ;
		if(sobanbe(a,b)) cout<<"YES\n" ;
		else cout<<"NO\n" ;
	}
} */









/* //KTUOCSO007: uoc cua n nhung ko phai uoc cua m
long long sum_uoc(long long n, long long m) {
	long long sum=0 ;
	long long k=sqrt(n) ;
	for(int i=1 ; i<=k ; i++) {    //9 18      //1 3 9
		long long value=n/i ;
		if(n%i==0) {
			if(m%i!=0&&m%value!=0) {
				sum=sum+value+i ; 
			}
			else if(m%i==0&&m%value!=0) {
				sum+=value ;
			}
			else if(m%i!=0&&m%value==0) {
				sum+=i ; 
			}
		}
        else continue ;
 	    
	 	}
	 	if(k*k==n) {
	 		 sum-=k ;
		 }
		 return sum ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n,m ;
		cin >>n>>m ;
		cout<<sum_uoc(n,m)<<endl ;
	}
} */






/*  //KTUOCSO008 : so cach bieu dien n thanh tich cac so >1                     //dequi
vector<vector<int>> a ; //luu so cach
void dequi(int n, vector<int> x, int i, int s ) {
	if(s>n||i>n) return ;
	if(s==n) a.push_back(x) ;
	for(int k=i ; k<n ; k++) {
		if(n%k==0) {
			x.push_back(k) ;
			dequi(n,x,k,s*k) ;
			//back
			x.pop_back() ;// chon phan tu khac
		}
	}
}
void phantich(int n) {
	vector<int> x ;// 1 tap cac tich so cua n
	a.clear() ;
	dequi(n,x,2,1) ;//1 la tich
}
int main () {
	int n ; cin>>n ;
	phantich(n) ;
	cout<<a.size()<<endl ;
	for(auto x:a) {
		for(int i:x) {
			cout<<i<<" " ;
		}
		cout<<endl ;
	}
} */
































	
	






















































































