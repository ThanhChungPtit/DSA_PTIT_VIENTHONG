#include <bits/stdc++.h>
//((A*B)+C)  AB*C+
using namespace std;//CON7_11
int degree(char x) {
    if(x == '^') return 5;
    else if(x == '*' || x == '/') return 4;
    else if(x == '+' || x == '-') return 3;
    return 2;
}
void solve() {
    string s; cin >> s;
    stack <char> st;
    string res = "";//ket qua
    for(int i = 0; i < s.size(); i++) {
        if(s[i] >= 'A' && s[i] <= 'Z') res += s[i]; // res=A
        else if(s[i] >= 'a' && s[i] <= 'z') res += s[i];
        else if(s[i] == '(') st.push(s[i]);// day vao stack   ((
        else if(s[i] == ')') { // pop va them ket qua cho den khi gap (
            while(st.size() > 0 && st.top() != '(') {
                res += st.top();
                st.pop();
            }
            st.pop();
        }
        else {
            while(st.size() && degree(st.top()) >= degree(s[i])) {
                res += st.top();
                st.pop();
            }
            st.push(s[i]);
        }
    }
    while(st.size()) {
        if(st.top() != '(') res += st.top();
        st.pop();
    }
    cout  << res << endl;
}
int main() {
    int t; cin >> t;
    while(t--) {
        solve();
    }
}
