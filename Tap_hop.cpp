#include <iostream>//CON2_35
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    while (true) {
        int n, k, s;
        cin >> n >> k >> s;
        if (n == 0 && k == 0 && s == 0) break; 

        vector<int> arr(n);
        for (int i = 0; i < n; i++) arr[i] = i + 1; // Tao tap hop cac so ko lon hon n

        vector<bool> mask(n, false);// 1 1 1 1 0 0 0 0
        for (int i = 0; i < k; i++) mask[i] = true; 

        int count = 0;
        do {
            int sum = 0;
            for (int i = 0; i < n; i++) {
                if (mask[i]) sum += arr[i];
            }
            if (sum == s) count++;
        } while (prev_permutation(mask.begin(), mask.end())); // sinh to hop ke tiep k phan tu tu tap n

        cout << count << endl;
    }
    return 0;
}

