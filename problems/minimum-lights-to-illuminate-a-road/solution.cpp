class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<bool> bulbs(n, false);
        int turn = 0;

        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                turn = max(turn, lights[i] + 1);
            }

            if (turn != 0) {
                bulbs[i] = true;
                turn--;
            }
        }

        turn = 0;

        for (int i = n - 1; i >= 0; i--) {
            if (lights[i] != 0) {
                turn = max(turn, lights[i] + 1);
            }

            if (turn != 0) {
                bulbs[i] = true;
                turn--;
            }
        }

        int count = 0;

        for (int i = 0; i < n; i++) {
            if (!bulbs[i]) {
                bulbs[i] = true;
                bulbs[min(i + 1, n - 1)] = true;
                bulbs[min(i + 2, n - 1)] = true;
                count++;
            }
        }

        return count;
    }
};