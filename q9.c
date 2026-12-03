#include <stdio.h>

int main() {
    int numDepartments;
    int totalCompanySalary = 0;

    // 1. Ask for number of departments
    printf("Enter the number of departments: ");
    scanf("%d", &numDepartments);

    // 2. Outer loop for departments
    for (int dept = 1; dept <= numDepartments; dept++) {
        int numEmployees;
        int deptTotalSalary = 0;

        // 3. Ask for number of employees in current department
        printf("\nEnter the number of employees in Department %d: ", dept);
        scanf("%d", &numEmployees);

        // 4. Inner loop for employees
        for (int emp = 1; emp <= numEmployees; emp++) {
            int daysWorked;

            // 5. Input days worked and compute salary + bonus
            printf("Enter days worked by Department %d, Employee %d: ", dept, emp);
            scanf("%d", &daysWorked);

            int salary = daysWorked * 500;
            if (daysWorked > 25) {
                salary += 2000;
            }

            printf("Department %d, Employee %d: Days Worked = %d, Salary = Rs. %d\n",
                   dept, emp, daysWorked, salary);

            deptTotalSalary += salary;
        }

        // 6. Display department total
        printf("\nTotal salary paid in Department %d: Rs. %d\n", dept, deptTotalSalary);
        totalCompanySalary += deptTotalSalary;
    }

    // Display overall company total
    printf("\nTotal salary paid across all departments combined: Rs. %d\n", totalCompanySalary);

    return 0;
}