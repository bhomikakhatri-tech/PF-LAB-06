#include <stdio.h>

int main() {
    int attendance;
    int totalPresent = 0; // This will store our final count
    int totalStudents = 30;

    printf("--- Student Attendance Counter ---\n");
    printf("Enter 1 for Present and 0 for Absent.\n\n");

    // The loop runs from student 1 to 30
    for (int i = 1; i <= totalStudents; i++) {
        printf("Attendance for student %d: ", i);
        scanf("%d", &attendance);

        // Check if the student is present
        if (attendance == 1) {
            totalPresent++;
        } else if (attendance != 0) {
            // A little bit of error handling just in case!
            printf("present\n", i);
        }
    }

    printf("\n----------------------------------\n");
    printf("Total Students Present: %d\n", totalPresent);
    printf("Total Students Absent: %d\n", totalStudents - totalPresent);
    
    return 0;
}
