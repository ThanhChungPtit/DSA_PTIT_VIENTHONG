#include <bits/stdc++.h>//CON7_03
int main() {
    int t; std::cin >> t;
    std::cin.ignore();
    while(t--) {
        std::string s;
        getline(std::cin, s);
        // tach theo dau cach
        std::stringstream ss(s);
        std::string word;
        std::vector<std::string> tmp;
        while(ss >> word) {
            tmp.push_back(word);
        }
        for(int i = 0; i < tmp.size(); i++) {
            reverse(tmp[i].begin(), tmp[i].end());
        }
        for(int i = 0; i < tmp.size(); i++) {
            std::cout << tmp[i] << " ";
        }
        std::cout << std::endl;
   }
}
