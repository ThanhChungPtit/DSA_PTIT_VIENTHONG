#include<bits/stdc++.h>//CON3_08
using namespace  std;
#define  ll long long 
 bool cmp(pair<ll ,ll >a ,pair<ll ,ll>b){
   return a.second<b.second;
 }
int main(){
  int t; cin>>t;
  while(t--){
 int n;cin>>n;
 ll a[n], b[n];
 for(ll &x:a) cin>>x;
 for(ll  &y:b)  cin>>y;
  pair <ll ,ll >p[n];
  for(int i=0;i<n;i++){//cap cong viec(bat dau va ket thuc)
    p[i].first=a[i];
    p[i].second=b[i];
  }
  sort(p,p+n,cmp);// sap xep theo thoi gian ket thuc cong viec
  int k=p[0].second,res=1;
  for(int i=0;i<n;i++){
    if(p[i].first>=k){
      res++;
      k=p[i].second;
    }
  }
  cout<<res<<endl;
 }
}
