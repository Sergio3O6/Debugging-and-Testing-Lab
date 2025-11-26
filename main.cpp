#include <iostream>
#include <vector>
using namespace std;

/*
============================================================
FAULTY VERSION (contains the bug)
Bug Explanation:
- The for-loop starts at i = 1 instead of i = 0.
- This means the first attendance record is ignored.
- This causes incorrect absence counting.
============================================================
*/
bool fail_lecture_faulty(const vector<int>& attendance_records) {
    int absent_count = 0;
    for (int i = 1; i < attendance_records.size(); ++i) {
        absent_count += (attendance_records[i] == 0);
    }
    return absent_count >= 3;
}
/*
============================================================
CORRECT VERSION (bug fixed)
Fix:
- Loop now correctly starts at index 0.
============================================================
*/
bool fail_lecture_correct(const vector<int>& attendance_records) {
    int absent_count = 0;
    for (int i = 0; i < attendance_records.size(); ++i) {
        absent_count += (attendance_records[i] == 0);
    }
    return absent_count >= 3;
}

/*
============================================================
ANSWERS TO QUESTIONS
============================================================
1. Fault location:
   - In fail_lecture_faulty(), the loop incorrectly begins at index 1.
   - This skips attendance_records[0], causing incorrect absence totals.

2. Test case that does NOT execute the fault:
   Example: {1,0,0,0,1,1,1,1,1,1}
   - Index 0 is "1" (present), so ignoring it has no effect.

3. Test case that EXECUTES the fault but does NOT cause an error state:
   Example: {0,0,1,1,1,1,1,1,1,1}
   - Fault is executed (index 0 is ignored), but both correct and faulty
     versions still output false.

4. Test case with an error state but NOT a failure:
   Example: {0,1,1,1,1,1,1,1,1,1}
   - Error state: faulty version miscounts (0 instead of 1 absences).
   - No failure: both versions still return false.

5. Test case that results in FAILURE:
   Example: {0,0,0,1,1,1,1,1,1,1}
   - Correct version returns true (3 absences).
   - Faulty version returns false (only counts 2).
============================================================
*/

int main() {
    vector<int> test = {0,0,0,1,1,1,1,1,1,1};

    cout << "Faulty result:  " << fail_lecture_faulty(test) << endl;
    cout << "Correct result: " << fail_lecture_correct(test) << endl;

    return 0;
}
