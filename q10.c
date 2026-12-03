#include <stdio.h>

int main() {
    int numClasses;
    int schoolTotalMarks = 0;
    int schoolTotalStudents = 0;

    // 1. Ask for number of classes
    printf("Enter the number of classes in the school: ");
    scanf("%d", &numClasses);

    // 2. Outer loop for classes
    for (int cls = 1; cls <= numClasses; cls++) {
        int numStudents;
        int classTotalMarks = 0;

        // 3. Ask for number of students in current class
        printf("\nEnter the number of students in Class %d: ", cls);
        scanf("%d", &numStudents);

        // 4. Middle loop for students
        for (int stu = 1; stu <= numStudents; stu++) {
            int numSubjects;
            int studentTotalMarks = 0;
            int isPass = 1; // 1 = Pass, 0 = Fail

            // 5. Ask for number of subjects
            printf("\nEnter the number of subjects for Class %d, Student %d: ", cls, stu);
            scanf("%d", &numSubjects);

            // Inner loop for subjects
            for (int sub = 1; sub <= numSubjects; sub++) {
                int marks;
                printf("Enter marks for Subject %d: ", sub);
                scanf("%d", &marks);

                studentTotalMarks += marks;

                // Check passing mark of 40 in each subject
                if (marks < 40) {
                    isPass = 0;
                }
            }

            // 6. Calculate student average and display result
            float studentAverage = (numSubjects > 0) ? (float)studentTotalMarks / numSubjects : 0.0f;

            printf("Class %d, Student %d: Total Marks = %d, Average = %.2f, Result = %s\n",
                   cls, stu, studentTotalMarks, studentAverage, isPass ? "Pass" : "Fail");

            classTotalMarks += studentTotalMarks;
        }

        // 7. Display class total and class average
        float classAverage = (numStudents > 0) ? (float)classTotalMarks / numStudents : 0.0f;
        printf("\nClass %d Summary: Total Marks = %d, Class Average = %.2f\n",
               cls, classTotalMarks, classAverage);

        schoolTotalMarks += classTotalMarks;
        schoolTotalStudents += numStudents;
    }

    // Display overall school total and overall school average
    float overallAverage = (schoolTotalStudents > 0) ? (float)schoolTotalMarks / schoolTotalStudents : 0.0f;
    printf("\nOverall School Summary: Total Marks = %d, Overall School Average = %.2f\n",
           schoolTotalMarks, overallAverage);

    return 0;
}