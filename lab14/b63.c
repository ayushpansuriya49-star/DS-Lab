#include <stdio.h>
#include <stdlib.h>

// Define interval structure
struct Interval {
    int start;
    int end;
};

// Comparison function for qsort (sort by start time)
int compare(const void* a, const void* b) {
    struct Interval* i1 = (struct Interval*)a;
    struct Interval* i2 = (struct Interval*)b;
    return i1->start - i2->start;
}

// Function to merge intervals
void mergeIntervals(struct Interval intervals[], int n) {
    // Step 1: Sort intervals by start
    qsort(intervals, n, sizeof(struct Interval), compare);

    // Step 2: Merge
    int index = 0; // index of last merged interval
    for (int i = 1; i < n; i++) {
        if (intervals[index].end >= intervals[i].start) {
            // Overlap → merge
            if (intervals[index].end < intervals[i].end)
                intervals[index].end = intervals[i].end;
        } else {
            // No overlap → move forward
            index++;
            intervals[index] = intervals[i];
        }
    }       

    // Print merged intervals
    printf("Merged Intervals: ");
    for (int i = 0; i <= index; i++) {
        printf("{%d,%d} ", intervals[i].start, intervals[i].end);
    }
    printf("\n");
}

int main() {
    struct Interval intervals1[] = {{1,3},{2,4},{6,8},{9,10}};
    int n1 = sizeof(intervals1)/sizeof(intervals1[0]);

    struct Interval intervals2[] = {{6,8},{1,9},{2,4},{4,7}};
    int n2 = sizeof(intervals2)/sizeof(intervals2[0]);
    
    printf("Example 1:\n");
    mergeIntervals(intervals1, n1);

    printf("Example 2:\n");
    mergeIntervals(intervals2, n2);

    return 0;
}

