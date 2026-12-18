
#include <bits/stdc++.h>
using namespace std;

struct Item {
    double profit, weight, ratio;
};

bool compare(Item a, Item b) {
    return a.ratio > b.ratio;
}

double fractionalKnapsack(vector<Item> items, double capacity) {
    for (int i = 0; i < items.size(); i++)
        items[i].ratio = items[i].profit / items[i].weight;

    sort(items.begin(), items.end(), compare);

    double totalProfit = 0;

    for (int i = 0; i < items.size(); i++) {
        if (capacity <= 0)
            break;

        if (items[i].weight <= capacity) {
            capacity -= items[i].weight;
            totalProfit += items[i].profit;
        }
        else {
            double fraction = capacity / items[i].weight;
            totalProfit += items[i].profit * fraction;
            capacity = 0;
        }
    }

    return totalProfit;
}

int main() {
    cout << "----- FRACTIONAL KNAPSACK -----\n";
    cout << "Name: Saloni Patel\n";

    int n;
    double capacity;

    cout << "Enter number of items: ";
    cin >> n;

    vector<Item> items(n);

    cout << "Enter profit and weight of each item:\n";

    for (int i = 0; i < n; i++) {
        cin >> items[i].profit >> items[i].weight;
    }

    cout << "Enter knapsack capacity: ";
    cin >> capacity;

    cout << fixed << setprecision(2);

    cout << "Maximum profit: "
         << fractionalKnapsack(items, capacity) << "\n";

    return 0;
}
