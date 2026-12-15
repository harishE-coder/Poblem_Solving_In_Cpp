#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int countDays(int days, vector<vector<int>>& meetings) {
        sort(meetings.begin(), meetings.end());

        long long busyDays = 0;
        long long currentStart = -1;
        long long currentEnd = -1;

        for (const auto& meeting : meetings) {
            long long start = meeting[0];
            long long end = meeting[1];

            if (currentStart == -1) {
                currentStart = start;
                currentEnd = end;
            } else if (start <= currentEnd) {
                // Overlapping or adjacent-style overlap: extend the current merged block
                currentEnd = max(currentEnd, end);
            } else {
                // Disjoint meeting: add length of completed block (inclusive)
                busyDays += (currentEnd - currentStart + 1);
                currentStart = start;
                currentEnd = end;
            }
        }

        // Add the final merged block
        if (currentStart != -1) {
            busyDays += (currentEnd - currentStart + 1);
        }

        return static_cast<int>(days - busyDays);
    }
};