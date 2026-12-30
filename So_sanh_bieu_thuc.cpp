#include<bits/stdc++.h>//CON7_10
using namespace std;
string test(string s) {
	stack<char> str;
	for (int i = 0; i < s.length(); i++) {//-(a+b+c)
		if (s[i] == ')') {
			string temp;
			while (str.size() && str.top() != '(') {
				temp = str.top() + temp;
				str.pop() ;
			}
			str.pop();// bo dau (
			char t;
			if (str.size())
				t = str.top();// dau ngoai ngoac (.....)
			for (int j = 0; j < temp.length(); j++) {
				if (t == '-' && str.size()) {
					// phai doi dau
					if (temp[j] == '-')
						str.push('+');
					else if (temp[j] == '+')
						str.push('-');
					else
						str.push(temp[j]);//a b c
				}
				else {
				    // ko can doi dau 
					str.push(temp[j]);
				}
			}
		}
		else
			str.push(s[i]);
	}
	string res;
	while (str.size()) {
		res = str.top() + res;
		str.pop();
	}
	return res;
}
int main() {
	int t; cin >> t;
	while (t--) {
		string a, b; cin >> a >> b;
		if (test(a) == test(b))cout << "YES\n";
		else cout << "NO\n";
	}
}
