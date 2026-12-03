/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        if (intervals.empty()) {
            return 0;
        }
        // sort this array
        // go from the second interval and see if it is within the first one's interval, if not , meeting room not + 1, otherwise, plus one. And we check the next interval and see if it overlaps with the previous one, if yes. + 1 again
        sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) {
            return a.start < b.start;
        });
        priority_queue<int, vector<int>, greater<int>> minHeap;
        for (int i = 0; i < intervals.size(); i++) {
            if (!minHeap.empty() && intervals[i].start >= minHeap.top()) {
                minHeap.pop();
            }
            minHeap.push(intervals[i].end);
        }
        return minHeap.size();
    }
};
