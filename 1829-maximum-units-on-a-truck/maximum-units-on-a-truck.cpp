class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        // Sort by units per box in descending order
        sort(boxTypes.begin(), boxTypes.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] > b[1];
        });

        int totalUnits = 0;

        for (const auto& box : boxTypes) {
            int numBoxes = box[0];
            int unitsPerBox = box[1];

            int boxesToTake = min(truckSize, numBoxes);
            totalUnits += boxesToTake * unitsPerBox;
            truckSize -= boxesToTake;

            if (truckSize == 0) {
                break;
            }
        }

        return totalUnits;
    }
};