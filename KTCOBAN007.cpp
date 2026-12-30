#include<bits/stdc++.h>
using namespace std;//TIM M CHUSO DAU TIEN TRONG N^K
 int main(){// N^K=10^D-->D=K*LOG10(N)
     int t;cin>>t; //ta lay phan ao, sau do tinh (10^phan ao)*10^(m-1)
     while (t--){
         long long n,k,m;cin>>n>>k>>m;
         double d1=k*log10(n*1.0);
         double d2=d1-(long long ) d1;//LAY PHAN THAP PHAN
         double d3= pow(10,d2);
         long long d4=d3*pow(10,m-1);
         cout<<d4<<endl;
     }
 }
