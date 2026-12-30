#include<bits/stdc++.h>//CON6_2
using namespace std;
int n, x;
bool cmp(int a, int b){
    return abs(x - a) < abs(x - b);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        cin >> n >> x;
        vector<int> v(n);
        for(int i = 0; i < n; i++) cin >> v[i];
        stable_sort(v.begin(), v.end(), cmp);
        for(int x : v){
            cout << x << " ";
        }
        cout << endl;
    }
}
