#include <stdio.h>

int main() {
    char task[50][100];
    int done[50];
    int count = 0, choice = -1, n, i, c;

    while (choice != 0) {
        printf("\n1.Add 2.Show 3.Complete 4.Delete 0.Exit: ");
        if (scanf("%d", &choice) != 1)
            break;

        if (choice == 1) {
            if (count < 50) {
                printf("Task: ");
                if (scanf(" %99[^\n]", task[count]) == 1) {
                    while ((c = getchar()) != '\n' && c != EOF);
                    done[count] = 0;
                    count++;
                }
            } else {
                printf("List is full\n");
            }
        } else if (choice == 2) {
            if (count == 0)
                printf("No tasks yet\n");
            for (i = 0; i < count; i++)
                printf("%d. %s %s\n", i + 1, task[i], done[i] ? "(done)" : "");
        } else if (choice == 3 || choice == 4) {
            printf("Task number: ");
            if (scanf("%d", &n) != 1)
                break;
            if (n < 1 || n > count) {
                printf("Invalid number\n");
            } else if (choice == 3) {
                done[n - 1] = 1;
            } else {
                for (i = n - 1; i < count - 1; i++) {
                    sprintf(task[i], "%s", task[i + 1]);
                    done[i] = done[i + 1];
                }
                count--;
            }
        } else if (choice != 0) {
            printf("Invalid choice\n");
        }
    }
    return 0;
}
