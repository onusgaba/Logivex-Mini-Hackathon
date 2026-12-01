#include <stdio.h>
//code by ashish
struct Expense {
    int category;j
    float amount;
};

struct Expense e[100];
int n;
float budget;
float food = 0, travel = 0, books = 0, entertainment = 0;
float total = 0, remaining;

void addExpenses() {
    int i;

    printf("Enter monthly budget: ");
    scanf("%f", &budget);

    printf("Enter number of expenses: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nExpense %d\n", i + 1);
        printf("1. Food\n2. Travel\n3. Books\n4. Entertainment\n");

        printf("Choose category: ");
        scanf("%d", &e[i].category);

        printf("Enter amount: ");
        scanf("%f", &e[i].amount);
    }
}
//code by aditya
void calculateExpenses() {
    int i;

    for (i = 0; i < n; i++) {
        total += e[i].amount;

        switch (e[i].category) {
            case 1:
                food += e[i].amount;
                break;

            case 2:
                travel += e[i].amount;
                break;

            case 3:
                books += e[i].amount;
                break;

            case 4:
                entertainment += e[i].amount;
                break;
        }
    }

    remaining = budget - total;
}

void findHighest() {
    float highest = food;
    char *category = "Food";

    if (travel > highest) {
        highest = travel;
        category = "Travel";
    }

    if (books > highest) {
        highest = books;
        category = "Books";
    }

    if (entertainment > highest) {
        highest = entertainment;
        category = "Entertainment";
    }

    printf("Highest Expenditure: %s (Rs. %.2f)\n",
           category, highest);
}
//code by onus 
void displaySummary() {

    printf("\n===== EXPENSE SUMMARY =====\n");

    printf("Monthly Budget: Rs. %.2f\n", budget);
    printf("Total Spending: Rs. %.2f\n", total);
    printf("Remaining Budget: Rs. %.2f\n", remaining);

    printf("\nCategory-wise Totals:\n");
    printf("Food: Rs. %.2f\n", food);
    printf("Travel: Rs. %.2f\n", travel);
    printf("Books: Rs. %.2f\n", books);
    printf("Entertainment: Rs. %.2f\n", entertainment);

    printf("\n");
    findHighest();

    printf("\nBudget Status:\n");

    if (total > budget) {
        printf("WARNING! Budget exceeded!\n");
        printf("Exceeded by Rs. %.2f\n", total - budget);
    }
    else {
        printf("Budget is under control.\n");
        printf("Remaining amount: Rs. %.2f\n", remaining);
    }
}

int main() {

    printf("===== PERSONAL EXPENSE TRACKER =====\n");

    addExpenses();
    calculateExpenses();
    displaySummary();

    return 0;
}