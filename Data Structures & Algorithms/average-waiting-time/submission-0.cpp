class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& customers) {
        double waitTime = 0.0;
        int numCustomers = customers.size(), prevFinish = 0;

        for (int i = 0; i < numCustomers; i++) {
            if (prevFinish == 0 || prevFinish < customers[i][0]) prevFinish = customers[i][0];

            int finishCurr = prevFinish + customers[i][1];
            waitTime += (finishCurr - customers[i][0]);

            prevFinish = finishCurr;
        }

        return waitTime / numCustomers;

    
    }
};