#include <stdio.h>
#include <string.h>

struct Student
{
    char id[10];
    char name[50];
    char dept[20];
};

int main()
{
    struct Student s[100]; // bigger size
    int size = 0;
    int choice;

    while (1)
    {
        printf("\n--- Student Management ---\n");
        printf("1. Add Student\n");
        printf("2. View Students\n");
        printf("3. Delete Student\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
       
        case 1:
            printf("\nEnter ID: ");
            scanf("%s", s[size].id);

            printf("Enter Name: ");
            scanf("%s", s[size].name);

            printf("Enter Dept: ");
            scanf("%s", s[size].dept);

            size++;
            printf("Student added successfully!\n");
            break;

       
        case 2:
            if (size == 0)
            {
                printf("No students available!\n");
                break;
            }

            printf("\nStudent List:\n");
            for (int i = 0; i < size; i++)
            {
                printf("%s %s %s\n", s[i].id, s[i].name, s[i].dept);
            }
            break;

        case 3:
        {
            char deleteId[10];
            int found = -1;

            if (size == 0)
            {
                printf("No students to delete!\n");
                break;
            }

            printf("Enter ID to delete: ");
            scanf("%s", deleteId);

            // find
            for (int i = 0; i < size; i++)
            {
                if (strcmp(s[i].id, deleteId) == 0)
                {
                    found = i;
                    break;
                }
            }

            if (found == -1)
            {
                printf("Student not found!\n");
            }
            else
            {
                // shift
                for (int i = found; i < size - 1; i++)
                {
                    s[i] = s[i + 1];
                }
                size--;
                printf("Student deleted successfully!\n");
            }
            break;
        }
        case 4:
            printf("Exiting...\n");
            return 0;

        default:
            printf("Invalid choice!\n");
        }
    }
}