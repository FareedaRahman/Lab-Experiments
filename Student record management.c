#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100
#define FNAME "students.dat"

struct student
{
    int roll;
    char name[30];
    float marks;
};

struct student s[MAX];
int n = 0;

void load(void)
{
    FILE *fp = fopen(FNAME, "rb");

    if (fp == NULL)
        return;

    n = fread(s, sizeof(struct student), MAX, fp);
    fclose(fp);
}

void save(void)
{
    FILE *fp = fopen(FNAME, "wb");

    if (fp == NULL)
    {
        printf("File cannot be opened.\n");
        return;
    }

    fwrite(s, sizeof(struct student), n, fp);
    fclose(fp);
}

int find(int roll)
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (s[i].roll == roll)
            return i;
    }

    return -1;
}

void add(void)
{
    struct student t = {0};

    if (n == MAX)
    {
        printf("Record list is full.\n");
        return;
    }

    printf("Enter roll number: ");
    scanf("%d", &t.roll);
    getchar();

    if (find(t.roll) != -1)
    {
        printf("Roll number already exists.\n");
        return;
    }

    printf("Enter name: ");
    fgets(t.name, sizeof(t.name), stdin);
    t.name[strcspn(t.name, "\n")] = '\0';

    printf("Enter marks (0-100): ");
    scanf("%f", &t.marks);

    if (t.marks < 0 || t.marks > 100)
    {
        printf("Invalid marks.\n");
        return;
    }

    s[n++] = t;
    save();

    printf("Record added.\n");
}

void show(int i)
{
    printf("%-8d %-20s %.2f\n",
           s[i].roll, s[i].name, s[i].marks);
}

void display(void)
{
    int i;

    if (n == 0)
    {
        printf("No records found.\n");
        return;
    }

    printf("%-8s %-20s %s\n",
           "Roll", "Name", "Marks");

    for (i = 0; i < n; i++)
        show(i);
}

void search(void)
{
    int roll, i;

    printf("Enter roll number to search: ");
    scanf("%d", &roll);

    i = find(roll);

    if (i == -1)
        printf("Record not found.\n");
    else
        show(i);
}

void update(void)
{
    int roll, i;

    printf("Enter roll number to update: ");
    scanf("%d", &roll);
    getchar();

    i = find(roll);

    if (i == -1)
    {
        printf("Record not found.\n");
        return;
    }

    printf("Enter new name: ");
    fgets(s[i].name, sizeof(s[i].name), stdin);
    s[i].name[strcspn(s[i].name, "\n")] = '\0';

    printf("Enter marks (0-100): ");
    scanf("%f", &s[i].marks);

    if (s[i].marks < 0 || s[i].marks > 100)
    {
        printf("Invalid marks.\n");
        return;
    }

    save();

    printf("Record updated.\n");
}

int main()
{
    int ch;

    load();

    do
    {
        printf("\n1.Add 2.Display 3.Search 4.Update 5.Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                add();
                break;

            case 2:
                display();
                break;

            case 3:
                search();
                break;

            case 4:
                update();
                break;

            case 5:
                printf("Exit\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (ch != 5);

    return 0;
}