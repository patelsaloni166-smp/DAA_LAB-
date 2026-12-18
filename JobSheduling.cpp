
#include <iostream>
#include <algorithm>
using namespace std;

struct Job {
    char id;
    int deadline;
    int penalty;
};

bool compare(Job a, Job b) {
    return a.penalty > b.penalty;
}

int main() {
    Job jobs[] = {
        {'A', 2, 100},
        {'B', 1, 19},
        {'C', 2, 27},
        {'D', 1, 25},
        {'E', 3, 15}
    };

    int n = 5;

    sort(jobs, jobs + n, compare);

    int maxDeadline = 0;

    for (int i = 0; i < n; i++) {
        maxDeadline = max(maxDeadline, jobs[i].deadline);
    }

    char slot[10] = {};
    int totalPenalty = 0;

    for (int i = 0; i < n; i++) {
        bool scheduled = false;

        for (int j = jobs[i].deadline; j >= 1; j--) {
            if (slot[j] == 0) {
                slot[j] = jobs[i].id;
                scheduled = true;
                break;
            }
        }

        if (!scheduled) {
            totalPenalty += jobs[i].penalty;
        }
    }

    cout << "Scheduled Jobs: ";

    for (int i = 1; i <= maxDeadline; i++) {
        if (slot[i] != 0)
            cout << slot[i] << " ";
    }

    cout << "\nTotal Penalty = " << totalPenalty;

    return 0;
}
