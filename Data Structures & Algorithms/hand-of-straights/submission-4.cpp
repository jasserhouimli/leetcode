
class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0) return false;

        sort(hand.begin(), hand.end());

        map<int, int> freq;

        for (int c : hand) {
            freq[c]++;
        }

        int lookFor = 0;
        int foundConsc = 1;

        for (auto &x : freq) {

            while (x.second > 0) {

                lookFor = x.first + 1;
                foundConsc = 1;

                while (foundConsc < groupSize) {

                    if (freq[lookFor] <= 0) {
                        return false;
                    }

                    freq[lookFor]--;
                    foundConsc++;
                    lookFor++;
                }

                x.second--;
            }
        }

        return true;
    }
};
