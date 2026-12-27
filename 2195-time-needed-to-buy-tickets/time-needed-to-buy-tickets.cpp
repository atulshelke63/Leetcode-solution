class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int,int>> q;

        for (int i=0;i<tickets.size();i++){
            q.push({i,tickets[i]});
        }

        int time=0;

        while (!q.empty()) {
            auto front=q.front();
            q.pop();

            int idx=front.first;
            int remaining=front.second;

            remaining--;
            time++;

            if (remaining > 0) {
                q.push({idx,remaining});
            }

            if (idx == k && remaining == 0) {
                break;
            }
        }
        return time;
    }
};