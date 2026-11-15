#include <stdio.h>

int main() {
    int total_students = 100;
    int students_attending = 35;
    float percentage_attending = (float)students_attending / (float)total_students * 100;
    printf("Percentage of students attending CSI 121 course: %.2f%%", percentage_attending);
    return 0;
}

