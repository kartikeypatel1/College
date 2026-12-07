#include <bits/stdc++.h>
using namespace std;

struct Order {
    int arrival;
    int packing;
    int vip;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<Order> orders(n);
    for (int i = 0; i < n; ++i)
        cin >> orders[i].arrival >> orders[i].packing >> orders[i].vip;

    sort(orders.begin(), orders.end(), [](const Order &a, const Order &b) {
        if (a.arrival != b.arrival) return a.arrival < b.arrival;
        if (a.vip != b.vip) return a.vip > b.vip;
        return a.packing < b.packing;
    });

    long long time = 0;
    int i = 0;
    int maxChairs = 0;
    queue<Order> normal;
    queue<Order> vip;

    vector<Order> all = orders;
    int done = 0;
    int N = n;

    vector<int> arrivalTime;
    vector<long long> startTime(N), endTime(N);

    while (done < N) {
        while (i < N && all[i].arrival <= time) {
            if (all[i].vip == 1) vip.push(all[i]);
            else normal.push(all[i]);
            i++;
        }

        if (vip.empty() && normal.empty()) {
            time = all[i].arrival;
            continue;
        }

        Order curr;
        if (!vip.empty()) {
            curr = vip.front();
            vip.pop();
        } else {
            curr = normal.front();
            normal.pop();
        }

        long long start = max((long long)curr.arrival, time);
        long long finish = start + curr.packing;
        time = finish;

        done++;

        int waiting = (int)vip.size() + (int)normal.size();
        maxChairs = max(maxChairs, waiting);
    }

    cout << maxChairs << "\n";
    return 0;
}
