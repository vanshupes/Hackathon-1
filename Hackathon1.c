#include <stdio.h>
void showMenu()
{
    printf("\n===== PERSONAL EXPENSE TRACKER =====\n");
    printf("1. Add Expense\n");
    printf("2. View Expense Summary\n");
    printf("3. Check Budget Status\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
}
void addExpense(float categoryTotal[])
{
    int category;
    float amount;
    printf("\n===== SELECT CATEGORY =====\n");
    printf("1. Food\n");
    printf("2. Travel\n");
    printf("3. Books\n");
    printf("4. Entertainment\n");
    printf("Enter category: ");
    scanf("%d", &category);
    if (category < 1 || category > 4)
    {
        printf("Invalid category!\n");
        return;
    }
    printf("Enter amount: Rs. ");
    scanf("%f", &amount);
    if (amount <= 0)
    {
        printf("Invalid amount!\n");
        return;
    }

    categoryTotal[category - 1] += amount;
    printf("Expense added successfully!\n");
}
float getTotal(float categoryTotal[])
{
    float total = 0;
    for (int i = 0; i < 4; i++)
    {
        total = total + categoryTotal[i];
    }
    return total;
}
void showSummary(float categoryTotal[], float budget)
{
    float total;
    total = getTotal(categoryTotal);
    printf("\n===== EXPENSE SUMMARY =====\n");
    printf("Food          : Rs. %.2f\n", categoryTotal[0]);
    printf("Travel        : Rs. %.2f\n", categoryTotal[1]);
    printf("Books         : Rs. %.2f\n", categoryTotal[2]);
    printf("Entertainment : Rs. %.2f\n", categoryTotal[3]);
    printf("\nTotal Spending   : Rs. %.2f\n", total);
    printf("Remaining Budget : Rs. %.2f\n", budget - total);
}
void checkBudget(float categoryTotal[], float budget)
{
    float total = 0;
    int highest = 0;
    for (int i = 0; i < 4; i++)
    {
        total = total + categoryTotal[i];
        if (categoryTotal[i] > categoryTotal[highest])
        {
            highest = i;
        }
    }
    printf("\n===== BUDGET STATUS =====\n");
    printf("Monthly Budget : Rs. %.2f\n", budget);
    printf("Total Spent    : Rs. %.2f\n", total);
    if (total > budget)
    {
        printf("WARNING: Budget exceeded by Rs. %.2f!\n",
               total - budget);
    }
    else
    {
        printf("Remaining Budget: Rs. %.2f\n",
               budget - total);
    }
    printf("Highest Spending Category: ");
    switch (highest)
    {
        case 0:
            printf("Food\n");
            break;
        case 1:
            printf("Travel\n");
            break;
        case 2:
            printf("Books\n");
            break;
        case 3:
            printf("Entertainment\n");
            break;
    }
}
int main()
{
    float budget;
    float categoryTotal[4] = {0, 0, 0, 0};
    int choice;
    printf("====================================\n");
    printf("       PERSONAL EXPENSE TRACKER\n");
    printf("             ALGOSQUAD\n");
    printf("====================================\n");
    printf("Enter your monthly budget: Rs. ");
    scanf("%f", &budget);
    if (budget <= 0)
    {
        printf("Invalid budget!\n");
        return 0;
    }
    do
    {
        showMenu();
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                addExpense(categoryTotal);
                break;
            case 2:
                showSummary(categoryTotal, budget);
                break;
            case 3:
                checkBudget(categoryTotal, budget);
                break;
            case 4:
                printf("\nThank you for using Personal Expense Tracker!\n");
                printf("Team AlgoSquad\n");
                break;
            default:
                printf("Invalid choice! Please enter 1 to 4.\n");
        }
    } while (choice != 4);
    return 0;
}