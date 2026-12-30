#include <bits/stdc++.h>//CON1_07
using namespace std;
int n, a[11];
void out(int n) {
    cout << "(";
    for(int i = 1; i < n; i++) cout << a[i] << " ";
    cout << a[n] << ") ";
}

void Try(int i, int k, int cursum) {//i la vi tri hien tai
                    //5
    for(int j = k; j >= 1; j--) {//j la cac so thuoc 1-n    n-1
        if(cursum + j <= n) {
            a[i] = j;
            if(cursum + j  == n) out(i);
            else Try(i + 1, j, cursum + j);
        }
    }
}
int main() {
    int t; cin >> t;
    while(t--) {
        cin >> n;
        Try(1, n, 0);
        cout << endl;
    }
}
