#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    string clearStars(string s) {
        int n = s.size();
        // Store indices of each character 'a'-'z' seen so far
        vector<vector<int>> charIndices(26);
        vector<bool> removed(n, false);

        for (int i = 0; i < n; ++i) {
            if (s[i] == '*') {
                removed[i] = true;
                // Find the smallest available character ('a' to 'z')
                for (int c = 0; c < 26; ++c) {
                    if (!charIndices[c].empty()) {
                        // Remove its rightmost occurrence to keep the result lexicographically smallest
                        int idxToRemove = charIndices[c].back();
                        charIndices[c].pop_back();
                        removed[idxToRemove] = true;
                        break;
                    }
                }
            } else {
                charIndices[s[i] - 'a'].push_back(i);
            }
        }

        string result;
        result.reserve(n);
        for (int i = 0; i < n; ++i) {
            if (!removed[i]) {
                result.push_back(s[i]);
            }
        }

        return result;
    }
};