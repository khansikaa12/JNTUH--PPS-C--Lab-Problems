#include<stdio.h>
#include<string.h>

typedef struct {
    int id;
    char name[50];
    char designation[50];
    float basic;
    float gross;
    float hra;
    float da;
} Employee;

void calculateGross(Employee*emp) 
{
    emp->gross=emp->basic+emp->hra+emp->da;
}

void add_details(Employee employees[], int count) 
{
    if (count>=100) 
    {
        printf("\nRecord limit reached (100 employees).\n");
        return;
    }

    Employee emp;
    printf("\n--- Add Employee ---\n");
    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);

    printf("Enter Name: ");
    scanf(" %[^\n]", emp.name);

    printf("Enter Designation: ");
    scanf(" %[^\n]", emp.designation);

    printf("Enter Basic Salary: ");
    scanf("%f", &emp.basic);

    printf("Enter HRA: ");
    scanf("%f", &emp.hra);

    printf("Enter DA: ");
    scanf("%f", &emp.da);

    calculateGross(&emp);
    employees[count]=emp; // Save into the main array at index 'count'

    printf("Employee record added successfully!\n");
}

int find(const Employee employees[], int count, int id)
{
    for (int i=0;i<count;i++)
    {
        if (employees[i].id==id) 
        {
            return i; // Found! Return the index
        }
    }
    return -1; // Checked all employees and found no match
}

void search_id(const Employee employees[], int count) 
{
    int id;
    printf("\n--- Search Employee ---\n");
    printf("Enter Employee ID to search: ");
    scanf("%d", &id);

    int idx=find(employees, count, id);
    if (idx==-1) 
    {
        printf("Employee with ID %d not found.\n", id);
        return;
    }

    const Employee *emp = &employees[idx];
    printf("\nEmployee Found:\n");
    printf("ID          : %d\n", emp->id);
    printf("Name        : %s\n", emp->name);
    printf("Designation : %s\n", emp->designation);
    printf("Basic Salary: %.2f\n", emp->basic);
    printf("HRA         : %.2f\n", emp->hra);
    printf("DA          : %.2f\n", emp->da);
    printf("Gross Salary: %.2f\n", emp->gross);
}

void update_salary(Employee employees[], int count) 
{
    int id, idx;
    printf("\n--- Update Salary Information ---\n");
    printf("Enter Employee ID to update: ");
    scanf("%d", &id);

    idx = find(employees, count, id);
    if (idx==-1) 
    {
        printf("Employee with ID %d not found.\n", id);
        return;
    }

    Employee *emp=&employees[idx];
    printf("Updating salary for %s (ID: %d)\n", emp->name, emp->id);

    printf("Enter new Basic Salary: ");
    scanf("%f", &emp->basic);

    printf("Enter new HRA: ");
    scanf("%f", &emp->hra);

    printf("Enter new DA: ");
    scanf("%f", &emp->da);

    calculateGross(emp);
    printf("Salary updated! New Gross Salary: %.2f\n", emp->gross);
}

void salary_slip(const Employee employees[], int count) 
{
    int id, idx;
    printf("\n--- Generate Salary Slip ---\n");
    printf("Enter Employee ID: ");
    scanf("%d", &id);

    idx = find(employees, count, id);
    if (idx==-1) 
    {
        printf("Employee with ID %d not found.\n", id);
        return;
    }

    const Employee *emp=&employees[idx];
    printf("\n==========================================\n");
    printf("               SALARY SLIP                \n");
    printf("==========================================\n");
    printf("Employee ID  : %d\n", emp->id);
    printf("Name         : %s\n", emp->name);
    printf("Designation  : %s\n", emp->designation);
    printf("------------------------------------------\n");
    printf("Basic Salary : %10.2f\n", emp->basic);
    printf("HRA          : %10.2f\n", emp->hra);
    printf("DA           : %10.2f\n", emp->da);
    printf("------------------------------------------\n");
    printf("Gross Salary : %10.2f\n", emp->gross);
    printf("==========================================\n");
}

int main() {
    Employee employees[100];
    int count=0, choice;

    do 
    {
        printf("\n1. Add Employee Detail\n");
        printf("2. Search For Employee Details\n");
        printf("3. Update Salary Information\n");
        printf("4. Generate Individual Salary Slips\n");
        printf("5. Exit\n");
        printf("\nEnter your choice: ");

        if (scanf("%d", &choice)!=1) 
        {
            printf("Invalid Input, Exiting.\n");
            break;
        }

        switch (choice) 
        {
            case 1:
                add_details(employees, count);
                if (count<100) count++;
                break;
            case 2:
                search_id(employees, count);
                break;
            case 3:
                update_salary(employees, count);
                break;
            case 4:
                salary_slip(employees, count);
                break;
            case 5:
                printf("Exiting! Bye!\n");
                break;
            default:
                printf("Invalid Output, Select between 1-5\n");
        }
    } while (choice!=5);

    return 0;
}
