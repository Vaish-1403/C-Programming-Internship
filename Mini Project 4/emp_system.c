#include <stdio.h>
struct Employee {
    int id;
    char name[50];
    float salary;
};
int main() {
    struct Employee e;
    FILE *fp;
    int choice, searchId, found;
    while (1) {
        printf("\n1. Add Employee");
        printf("\n2. Display Employees");
        printf("\n3. Search Employee");
        printf("\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            fp = fopen("employee.dat", "ab");
            if (fp == NULL) {
                printf("File cannot be opened");
                return 1;
            }
            printf("Enter Employee ID: ");
            scanf("%d", &e.id);
            printf("Enter Name: ");
            scanf("%49s", e.name);
            printf("Enter Salary: ");
            scanf("%f", &e.salary);
            fwrite(&e, sizeof(e), 1, fp);
            fclose(fp);
            printf("Employee added successfully!\n");
        }
        else if (choice == 2) {
            fp = fopen("employee.dat", "rb");

            if (fp == NULL) {
                printf("No employee records found!\n");
                continue;
            }
            printf("\nEmployee Details:\n");
            while (fread(&e, sizeof(e), 1, fp) == 1) {
                printf("\nID: %d", e.id);
                printf("\nName: %s", e.name);
                printf("\nSalary: %.2f\n", e.salary);
            }
            fclose(fp);
        }
        else if (choice == 3) {
            fp = fopen("employee.dat", "rb");
            if (fp == NULL) {
                printf("No employee records found!\n");
                continue;
            }
            printf("Enter Employee ID to search: ");
            scanf("%d", &searchId);
            found = 0;
            while (fread(&e, sizeof(e), 1, fp) == 1) {
                if (e.id == searchId) {
                    printf("\nEmployee Found!");
                    printf("\nID: %d", e.id);
                    printf("\nName: %s", e.name);
                    printf("\nSalary: %.2f\n", e.salary);
                    found = 1;
                    break;
                }
            }

            if (found == 0) {
                printf("Employee not found!\n");
            }

            fclose(fp);
        }

        else if (choice == 4) {
            printf("Exiting...");
            break;
        }

        else {
            printf("Invalid choice!\n");
        }
    }
    return 0;
}
