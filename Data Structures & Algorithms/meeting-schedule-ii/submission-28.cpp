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
bool cmp(const Interval& i1, const Interval& i2){

    return i1.start < i2.start;

}
class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        if(intervals.size() <= 1) return intervals.size();
        sort(intervals.begin(),intervals.end(),cmp);

        priority_queue<int,vector<int>,greater<>> rooms;
        rooms.push(intervals[0].end);

        for(int i = 1; i < intervals.size(); i ++){

            int fastest = rooms.top();
            if(intervals[i].start >= fastest){

                rooms.pop();
                rooms.push(intervals[i].end);

            }
            else rooms.push(intervals[i].end);
        }

        return rooms.size();

    }
};
