class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        vector<bool> currentBulbStatus(101, false);

        for (int i = 0; i < bulbs.size(); i++) {
            int currentBulbToBeToggled = bulbs[i];
            currentBulbStatus[currentBulbToBeToggled] =
                !currentBulbStatus[currentBulbToBeToggled];
        }

        for (int i = 1; i <= 100; i++) {
            if (currentBulbStatus[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};