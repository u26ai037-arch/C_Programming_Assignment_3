#include <stdio.h>
#define N 10
struct Student {
    int roll;
    char name[50];
    float marks;
};
void displayTopStudents(struct Student s[], int n) {
    printf("\nStudents with marks > 500:\n");
    int found = 0;
    for (int i = 0; i < n; i++)
        if (s[i].marks > 500) {
            printf("Roll: %d, Name: %s, Marks: %.2f\n", s[i].roll, s[i].name, s[i].marks);
            found = 1;
        }
    if (!found) printf("None\n");
}
int main() {
    struct Student s[N];
    for (int i = 0; i < N; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }
    displayTopStudents(s, N);
    return 0;
}