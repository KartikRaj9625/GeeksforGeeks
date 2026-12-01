
class Solution {
  public:
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {

        int n = val.size();

        vector<pair<double, int>> items;

        for (int i = 0; i < n; i++) {
            double ratio = (double)val[i] / wt[i];
            items.push_back({ratio, i});
        }

        sort(items.rbegin(), items.rend());

        double profit = 0;

        for (int i = 0; i < n; i++) {
            int idx = items[i].second;

            if (wt[idx] <= capacity) {
                profit += val[idx];
                capacity -= wt[idx];
            }
            else {
                profit += items[i].first * capacity;
                capacity = 0;
                break;
            }
        }

        return profit;
    }
};
