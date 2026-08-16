#include <stdio.h>

int main()
{
    char subjects[5][20] = {
        "Math",
        "Physics",
        "Chemistry",
        "English",
        "Computer"
    };

    char name[50];

    printf("===== STUDENT RECORD =====\n");

    printf("Enter your name: ");
    scanf("%s", name);

    int marks[5];

    printf("\nEnter marks of 5 subjects:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%s: ", subjects[i]);
        scanf("%d", &marks[i]);
    }

    int total = 0;

    for (int i = 0; i < 5; i++)
    {
        total += marks[i];
    }

    float percentage = total / 5.0;

    printf("\n===== STUDENT RESULT =====\n");
    printf("Name: %s\n\n", name);

    for (int i = 0; i < 5; i++)
    {
        printf("%-10s : %d\n", subjects[i], marks[i]);
    }

    printf("\nTotal      : %d/500\n", total);
    printf("Percentage : %.2f%%\n", percentage);

    if (percentage >= 90)
    {
        printf("Grade      : A\n");
    }
    else if (percentage >= 80)
    {
        printf("Grade      : B\n");
    }
    else if (percentage >= 70)
    {
        printf("Grade      : C\n");
    }
    else if (percentage >= 60)
    {
        printf("Grade      : D\n");
    }
    else
    {
        printf("Grade      : F\n");
    }

    if (percentage >= 40)
    {
        printf("Result     : PASS\n");
    }
    else
    {
        printf("Result     : FAIL\n");
    }

    return 0;
}