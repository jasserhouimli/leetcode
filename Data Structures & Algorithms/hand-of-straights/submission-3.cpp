class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0) return false;

        map<int, int> freq;

        for (int card : hand) {
            freq[card]++;
        }

        for (auto &x : freq) {

            while (x.second > 0) {

                int start = x.first;
                for (int i = 0; i < groupSize; i++) {

                    if (freq[start + i] <= 0) {
                        return false;
                    }

                    freq[start + i]--;
                }
            }
        }

        return true;
    }
};