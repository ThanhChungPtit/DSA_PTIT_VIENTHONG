#include <bits/stdc++.h>
using namespace std ;
int main () {
    int t ; cin >>t ;   // parent="     "   child="   "
    cin.ignore(1) ;
    while(t--) {
    	vector <string> v ;
    	string s ; getline(cin,s) ;
    	stringstream ss(s) ;
    	string word ;
    	while(getline(ss,word,'"')) {//TACH THEO DAU NGOAC KEP
    		v.push_back(word) ;
		}
		string s1=v[1] ;
		string s2=v[3] ;
		int ans= s2.find(s1) ;
		cout <<ans <<endl  ; }}

