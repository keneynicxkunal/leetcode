#include <vector>

class Solution {
public:
    int findCenter(std::vector<std::vector<int>>& edges) {
        // Check if the first node of the first edge appears in the second edge
        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
            return edges[0][0];
        }
        // Otherwise, the second node of the first edge must be the center
        return edges[0][1];
    }
};
