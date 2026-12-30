#include <bits/stdc++.h>// loi nhuan lon nhat co the thuc hien            //CON3_09
using namespace std;
struct Job {
    int id, deadline, profit;
};
bool cmp(Job a, Job b) {
    return a.profit > b.profit;
}
void schedule(vector<Job>& jobs, int N) {
    sort(jobs.begin(), jobs.end(), cmp);// sap xep profit the tt giam dan

    int maxDeadline = 0;
    for (auto j : jobs) maxDeadline = max(maxDeadline, j.deadline);// tim ra cong viec co deadline lau nhat

    vector<bool> slot(maxDeadline + 1, false); //Cac thoi diem

    int countJobs = 0, totalProfit = 0;
// chon nhung cong viec co profit cao nhat nhung phai hoan thanh truoc deadline
    //1 40, 1 30, 4 20, 1 10 //
	for (auto j : jobs) {//choose the completion time closest to the deadline
        for (int t = j.deadline; t > 0; t--) { // we can finish a work before the deadline
            if (!slot[t]) {// tai thoi diem t chua co 1 cong viec nao duoc hoan thanh
                slot[t] = true;//nearest slot was used
                countJobs++;
                totalProfit += j.profit;
                break;
            }
        }
    }

    cout << countJobs << " " << totalProfit << endl;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        vector<Job> jobs(N);
        for (int i = 0; i < N; i++)
            cin >> jobs[i].id >> jobs[i].deadline >> jobs[i].profit;
        schedule(jobs, N);
    }
    return 0;
}

