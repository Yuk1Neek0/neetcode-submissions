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
bool cmp(const Interval &interval1, const Interval &interval2 ){

    return interval1.start < interval2.start;

}
class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        
        if(intervals.size() <= 1) return true;
        sort(intervals.begin(),intervals.end(),cmp);
        
        int ed = intervals[0].end;
        for(int i = 1; i < intervals.size(); i ++){

            if(intervals[i].start < ed) return false;
            ed = intervals[i].end;

        }
        return true;
        
    }
};
