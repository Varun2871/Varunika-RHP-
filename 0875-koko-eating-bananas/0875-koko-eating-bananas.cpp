#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while (low < high) {
            int speed = low + (high - low) / 2;

            long long hours = 0;
            for (int bananas : piles) {
                hours += (bananas + speed - 1) / speed;
            }

            if (hours > h) {
                low = speed + 1; 
            } else {
                high = speed;    
            }
        }

        return low;
    }
};