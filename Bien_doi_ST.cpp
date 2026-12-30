#include<bits/stdc++.h>//CON8_09
using namespace std ;
int  check(int a,int t){
	queue<pair<int ,int>>q;
	q.push({a,0});// NGOAC NHON
	while(!q.empty()){
		pair<int,int>top=q.front();q.pop();
		if(top.first==t) return top.second;
	    
		if(top.first*2==t||top.first-1==t) return top.second+1;
	    if(top.first<t){
		   q.push({top.first*2,top.second+1});
	         //	se.insert(top.first*2);
	       }
	    if(top.first>1){
		   q.push({top.first-1,top.second+1});
	          //	se.insert(top.first-1);// bo van ac
	       }
       }
   }
int main(){
	int t;cin>>t;
	while(t--){
		int a,b;cin>>a>>b;
		cout<<check(a,b)<<endl;
	}
}
